/*
 * XREFs of ??$_MergeThem@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEXABVPinnedOrderCompare@CExtensionStateManager@@II@Z @ 0x103DA5D1
 * Callers:
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEXABVPinnedOrderCompare@CExtensionStateManager@@II@Z @ 0x103DA2AD (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 * Callees:
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?Compare@PinnedOrderCompare@CExtensionStateManager@@QBEHABUEXTENSION_STATE@@0@Z @ 0x103DADA7 (-Compare@PinnedOrderCompare@CExtensionStateManager@@QBEHABUEXTENSION_STATE@@0@Z.c)
 */

char *__thiscall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeThem<CExtensionStateManager::PinnedOrderCompare>(
        void **this,
        int a2,
        int a3,
        unsigned int a4)
{
  CExtensionStateManager::PinnedOrderCompare *v4; // ecx
  int v5; // ebx
  int v6; // edi
  const struct EXTENSION_STATE *v7; // esi
  int v8; // eax
  void *v9; // edx
  char *result; // eax
  size_t v11; // [esp-4h] [ebp-30h]
  size_t v12; // [esp-4h] [ebp-30h]
  int v13; // [esp+10h] [ebp-1Ch]
  const struct EXTENSION_STATE *Src; // [esp+14h] [ebp-18h]
  char *v16; // [esp+1Ch] [ebp-10h]
  int v17; // [esp+20h] [ebp-Ch]
  CExtensionStateManager::PinnedOrderCompare *v18; // [esp+24h] [ebp-8h]
  char v19; // [esp+2Bh] [ebp-1h]

  v18 = (CExtensionStateManager::PinnedOrderCompare *)((char *)*this + 528 * a3);
  LODWORD(v11) = 528 * (a4 >> 1);
  memcpy(this[2], v18, v11);
  v4 = v18;
  v5 = 0;
  v16 = (char *)(a4 >> 1);
  v17 = 0;
  v19 = 0;
  v6 = 0;
  v7 = (CExtensionStateManager::PinnedOrderCompare *)((char *)v18 + 528 * (a4 >> 1));
  do
  {
    Src = (const struct EXTENSION_STATE *)((char *)this[2] + v6);
    v13 = ++v17;
    v8 = CExtensionStateManager::PinnedOrderCompare::Compare(v4, Src, v7);
    LODWORD(v12) = 528;
    if ( v8 <= 0 )
    {
      result = (char *)memmove(v9, Src, v12);
      v6 += 528;
      if ( ++v5 == a4 >> 1 )
        goto LABEL_5;
    }
    else
    {
      memmove(v9, v7, v12);
      result = v16 + 1;
      v7 = (const struct EXTENSION_STATE *)((char *)v7 + 528);
      v16 = result;
      if ( result == (char *)a4 )
      {
        LODWORD(v12) = 528 * (a4 - v13);
        result = (char *)memcpy((char *)v18 + 528 * v13, (char *)this[2] + v6, v12);
LABEL_5:
        LOBYTE(result) = 1;
        v19 = 1;
        goto LABEL_8;
      }
    }
    LOBYTE(result) = v19;
LABEL_8:
    v4 = v18;
  }
  while ( !(_BYTE)result );
  return result;
}
