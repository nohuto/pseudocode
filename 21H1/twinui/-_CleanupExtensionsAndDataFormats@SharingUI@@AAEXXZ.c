/*
 * XREFs of ?_CleanupExtensionsAndDataFormats@SharingUI@@AAEXXZ @ 0x1037E7D4
 * Callers:
 *     ?OnDestroy@SharingUI@@UAEXXZ @ 0x1037DBE0 (-OnDestroy@SharingUI@@UAEXXZ.c)
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AAEJXZ @ 0x1037F463 (-_GetExtensionsAndDataFormats@SharingUI@@AAEJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 */

void __thiscall SharingUI::_CleanupExtensionsAndDataFormats(SharingUI *this)
{
  char *v1; // ecx
  LPVOID *v2; // esi
  int v3; // edi
  int v4; // ebx
  unsigned int v5; // edi
  LPVOID *v6; // esi
  unsigned int v7; // ebx

  v1 = (char *)this + 264;
  v2 = *(LPVOID **)v1;
  v3 = 0;
  v4 = 0;
  if ( ((unsigned int)(*(_DWORD *)v1 + 4 * *((_DWORD *)v1 + 1)) >= *(_DWORD *)v1
      ? (unsigned int)(4 * *((_DWORD *)v1 + 1)) >> 2
      : 0) != 0 )
  {
    v5 = (unsigned int)(*(_DWORD *)v1 + 4 * *((_DWORD *)v1 + 1)) >= *(_DWORD *)v1
       ? (unsigned int)(4 * *((_DWORD *)v1 + 1)) >> 2
       : 0;
    do
    {
      CoTaskMemFree(*v2);
      ++v4;
      ++v2;
    }
    while ( v4 != v5 );
    v3 = 0;
  }
  v6 = (LPVOID *)*((_DWORD *)this + 70);
  v7 = &v6[*((_DWORD *)this + 71)] >= v6 ? (unsigned int)(4 * *((_DWORD *)this + 71)) >> 2 : 0;
  if ( v7 )
  {
    do
    {
      CoTaskMemFree(*v6);
      ++v3;
      ++v6;
    }
    while ( v3 != v7 );
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 264);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 280);
}
