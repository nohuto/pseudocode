/*
 * XREFs of ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGPA_N@Z @ 0x103C6ED4
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AAEXPBXK@Z @ 0x103C66EB (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AAEXPBXK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@?$CTSimpleArray@PAV_ApplicationCameraState@CPrivacyUIController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardMergeHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJABQAV_ApplicationCameraState@CPrivacyUIController@@PAI@Z @ 0x1020EE4E (--$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@-$CTSimpleArray@PAV_ApplicationCamer.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x102AE542 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QBE_NXZ @ 0x103C5DBD (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QBE_NXZ.c)
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QAEJPBGPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x103C5DF9 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QAEJPBGPBU_WNF_KSCAMERA_STREAMSTATE_IN.c)
 *     ?IsApp@_ApplicationCameraState@CPrivacyUIController@@QBE_NPBG@Z @ 0x103C5E52 (-IsApp@_ApplicationCameraState@CPrivacyUIController@@QBE_NPBG@Z.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJI@Z @ 0x103C5F97 (-RemoveAndReleaseAt@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCont.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PA_N@Z @ 0x103C63F1 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QAEJPBU_WNF_KSCAMERA_.c)
 */

int __thiscall CPrivacyUIController::_UpdateAppCameraUsageWithLock(
        CPrivacyUIController *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        WCHAR *lpString2,
        bool *a4)
{
  CPrivacyUIController *v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // esi
  int updated; // edi
  CPrivacyUIController::_ApplicationCameraState *v8; // eax
  CPrivacyUIController::_ApplicationCameraState *v9; // eax
  CPrivacyUIController::_ApplicationCameraState *v10; // esi
  int v11; // ecx
  CPrivacyUIController::_ApplicationCameraState *v14; // [esp+10h] [ebp-4h] BYREF

  v4 = this;
  v5 = 0;
  v6 = 0;
  *a4 = 0;
  updated = 0;
  if ( *((_DWORD *)this + 19) )
  {
    while ( updated >= 0 )
    {
      updated = -2147316575;
      if ( v6 >= *((_DWORD *)v4 + 19) )
      {
        v8 = v14;
      }
      else
      {
        updated = 0;
        v8 = *(CPrivacyUIController::_ApplicationCameraState **)(*((_DWORD *)v4 + 18) + 4 * v6);
        v14 = v8;
      }
      if ( updated >= 0
        && CPrivacyUIController::_ApplicationCameraState::IsApp((const unsigned __int16 **)v8, lpString2) )
      {
        updated = CPrivacyUIController::_ApplicationCameraState::UpdateCameraStreamstateInfo(v14, a2, a4);
        if ( updated < 0 )
          break;
        if ( !CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream(v14) )
          CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>>::RemoveAndReleaseAt(
            (_DWORD *)this + 18,
            v6);
        return updated;
      }
      v4 = this;
      if ( ++v6 >= *((_DWORD *)this + 19) )
        break;
    }
  }
  *a4 = 1;
  if ( a2->StreamState == 1 )
  {
    v9 = (CPrivacyUIController::_ApplicationCameraState *)operator new(0x20u);
    v10 = v9;
    if ( v9 )
    {
      *(_DWORD *)v9 = 0;
      *((_DWORD *)v9 + 1) = 0;
      *((_DWORD *)v9 + 2) = 0;
      *((_DWORD *)v9 + 3) = 0;
      *((_DWORD *)v9 + 4) = 0;
      *((_DWORD *)v9 + 5) = 0;
      *((_DWORD *)v9 + 6) = 0;
      *((_DWORD *)v9 + 7) = 0;
    }
    else
    {
      v10 = 0;
    }
    v14 = v10;
    if ( v10 )
    {
      updated = CPrivacyUIController::_ApplicationCameraState::Initialize(v10, (unsigned __int16 *)lpString2, a2);
      if ( updated >= 0 )
      {
        updated = CTSimpleArray<CPrivacyUIController::_ApplicationCameraState *,4294967294,CTPolicyCoTaskMem<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardMergeHelper<CPrivacyUIController::_ApplicationCameraState *>>::_Add<CPrivacyUIController::_ApplicationCameraState * const &>(
                    (unsigned int *)this + 18,
                    0,
                    &v14,
                    v11);
        if ( updated >= 0 )
          v10 = 0;
      }
      if ( v10 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10 + 16);
        if ( *((_DWORD *)v10 + 1) )
        {
          do
            CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*(_DWORD *)v10 + 4 * v5++));
          while ( v5 < *((_DWORD *)v10 + 1) );
        }
        CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v10);
        CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v10);
        operator delete(v10);
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return updated;
}
