/*
 * XREFs of ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJI@Z @ 0x103C5F97
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGPA_N@Z @ 0x103C6ED4 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGP.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?RemoveAt@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJI@Z @ 0x101D560B (-RemoveAt@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimple.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x102AE542 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 */

int __thiscall CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>>::RemoveAndReleaseAt(
        _DWORD *this,
        unsigned int a2)
{
  unsigned int v2; // edi
  int v3; // ebx
  _DWORD *v4; // esi
  _DWORD *v6; // [esp+Ch] [ebp-4h]

  v2 = 0;
  v3 = -2147316575;
  if ( a2 >= this[1] )
  {
    v4 = v6;
  }
  else
  {
    _mm_lfence();
    v3 = 0;
    v4 = *(_DWORD **)(*this + 4 * a2);
  }
  if ( v3 >= 0 )
  {
    v3 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAt(
           this,
           a2);
    if ( v3 >= 0 )
    {
      if ( v4 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(v4 + 4));
        if ( v4[1] )
        {
          do
            CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*v4 + 4 * v2++));
          while ( v2 < v4[1] );
        }
        CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v4);
        CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v4);
        operator delete(v4);
      }
    }
  }
  return v3;
}
