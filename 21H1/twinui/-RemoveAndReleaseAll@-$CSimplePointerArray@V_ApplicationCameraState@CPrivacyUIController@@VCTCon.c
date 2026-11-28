/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEXXZ @ 0x103C5F27
 * Callers:
 *     ??1CPrivacyUIController@@EAE@XZ @ 0x103C5848 (--1CPrivacyUIController@@EAE@XZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x102AE542 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 */

void __thiscall CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>>::RemoveAndReleaseAll(
        _DWORD *this)
{
  _DWORD *v1; // edi
  unsigned int i; // ebx
  _DWORD *v3; // esi
  unsigned int v4; // edi

  v1 = this;
  for ( i = 0; i < v1[1]; ++i )
  {
    v3 = *(_DWORD **)(*v1 + 4 * i);
    if ( v3 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(v3 + 4));
      if ( v3[1] )
      {
        v4 = 0;
        do
          CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*v3 + 4 * v4++));
        while ( v4 < v3[1] );
        v1 = this;
      }
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v3);
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v3);
      operator delete(v3);
    }
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v1);
}
