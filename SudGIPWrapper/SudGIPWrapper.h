//
//  SudMGPWrapper.h
//  HelloSud-iOS
//
// Copyright © Sud.Tech (https://sud.tech)
//
//  Created by Mary on 2022/2/19.
//

#ifndef SudMGPWrapper_h
#define SudMGPWrapper_h

#if __has_include("State/SudGIPAPPState.h")
#import "State/SudGIPAPPState.h"
#import "State/SudGIPMGState.h"

#import "Decorator/SudFSTAPPDecorator.h"
#import "Decorator/SudFSMMGDecorator.h"

#import "Model/GameViewInfoModel.h"
#import "Model/GameCfgModel.h"
#import "Model/MGPlayerStateMapModel.h"
#else
#import "SudGIPAPPState.h"
#import "SudGIPMGState.h"

#import "SudFSTAPPDecorator.h"
#import "SudFSMMGDecorator.h"

#import "GameViewInfoModel.h"
#import "GameCfgModel.h"
#import "MGPlayerStateMapModel.h"
#endif

#endif /* SudMGPWrapper_h */
