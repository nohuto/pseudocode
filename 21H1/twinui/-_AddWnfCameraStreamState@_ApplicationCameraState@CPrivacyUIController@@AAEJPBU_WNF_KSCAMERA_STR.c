/*
 * XREFs of ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x103C64ED
 * Callers:
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QAEJPBGPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x103C5DF9 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QAEJPBGPBU_WNF_KSCAMERA_STREAMSTATE_IN.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PA_N@Z @ 0x103C63F1 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QAEJPBU_WNF_KSCAMERA_.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ??$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@?$CTSimpleArray@PAV_ApplicationCameraState@CPrivacyUIController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardMergeHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJABQAV_ApplicationCameraState@CPrivacyUIController@@PAI@Z @ 0x1020EE4E (--$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@-$CTSimpleArray@PAV_ApplicationCamer.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x102AE542 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     _WPP_SF_dSL@28 @ 0x103C7265 (_WPP_SF_dSL@28.c)
 */

int __thiscall CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(
        CPrivacyUIController::_ApplicationCameraState *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2)
{
  int v3; // ecx
  int v4; // edi
  _DWORD *v5; // edi
  int v6; // eax
  void *v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-10h]
  void **v10; // [esp+4h] [ebp-Ch]
  unsigned int v11; // [esp+Ch] [ebp-4h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(0xDu, *((_QWORD *)WPP_GLOBAL_Control + 2), a2->StreamState, *((_DWORD *)this + 4), a2->ProcessId);
  }
  v11 = 0;
  v4 = CTLocalAllocPolicy::Alloc(64, (void *)0x10, &v11, v9, v10);
  if ( v4 < 0 )
  {
    v7 = (void *)v11;
  }
  else
  {
    v5 = (_DWORD *)v11;
    *(_DWORD *)v11 = a2->ProcessId;
    *++v5 = a2->SessionId;
    *++v5 = a2->StreamState;
    v5[1] = a2->Reserved;
    v6 = CTSimpleArray<CPrivacyUIController::_ApplicationCameraState *,4294967294,CTPolicyCoTaskMem<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardMergeHelper<CPrivacyUIController::_ApplicationCameraState *>>::_Add<CPrivacyUIController::_ApplicationCameraState * const &>(
           (unsigned int *)this,
           (unsigned int *)this,
           &v11,
           v3);
    v7 = (void *)v11;
    v4 = v6;
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)(v11 + 8) == 1 )
        ++*((_DWORD *)this + 7);
      v7 = 0;
    }
  }
  CTContainer_PolicyLocalMem::DestroyMem(v7);
  return v4;
}
