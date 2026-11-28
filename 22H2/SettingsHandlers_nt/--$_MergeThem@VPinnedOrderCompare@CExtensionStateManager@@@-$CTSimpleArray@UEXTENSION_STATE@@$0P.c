/*
 * XREFs of ??$_MergeThem@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x1801CE234
 * Callers:
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x1801CDECC (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 * Callees:
 *     memcpy_0 @ 0x18022A7AB (memcpy_0.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

void *__fastcall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeThem<CExtensionStateManager::PinnedOrderCompare>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v5; // rbp
  unsigned __int64 v6; // rdi
  size_t v7; // rbx
  char *v8; // rsi
  char *v9; // r12
  __int64 v10; // r13
  char v11; // di
  __int64 v12; // r14
  unsigned int v13; // ecx
  _DWORD *v14; // rdx
  unsigned int v15; // eax
  int v16; // ecx
  __int64 v17; // rbx
  char *v18; // r9
  void *result; // rax
  unsigned __int64 v20; // [rsp+60h] [rbp+8h]
  __int64 v21; // [rsp+68h] [rbp+10h]

  v5 = (char *)(*(_QWORD *)a1 + 528 * a3);
  v6 = a4 >> 1;
  v7 = 528 * (a4 >> 1);
  v20 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v5, v7);
  v21 = 0LL;
  v8 = &v5[v7];
  v9 = (char *)v6;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  do
  {
    v13 = *((_DWORD *)v8 + 131);
    v14 = (_DWORD *)(v12 + *(_QWORD *)(a1 + 16));
    v15 = v14[131];
    if ( v13 == v15 )
      v16 = 0;
    else
      v16 = v13 < v15 ? 1 : -1;
    v17 = v10 + 1;
    v18 = &v5[528 * v10++];
    if ( v16 <= 0 )
    {
      result = memmove_0(v18, v14, 0x210uLL);
      v12 += 528LL;
      if ( ++v21 == v20 )
        v11 = 1;
    }
    else
    {
      memmove_0(v18, v8, 0x210uLL);
      result = (void *)a4;
      ++v9;
      v8 += 528;
      if ( v9 == (char *)a4 )
      {
        result = memcpy_0(&v5[528 * v17], (const void *)(v12 + *(_QWORD *)(a1 + 16)), 528 * (a4 - v17));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
  return result;
}
