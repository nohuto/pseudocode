/*
 * XREFs of ??$_MergeThem@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1801BDBE4
 * Callers:
 *     ??$_MergeSort@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1801BDB1C (--$_MergeSort@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z @ 0x1801BD530 (-Compare@CModifiedTimeSorter@@QEBAHAEBV-$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z.c)
 *     memcpy_0 @ 0x18022BD4B (memcpy_0.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::_MergeThem<CModifiedTimeSorter>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  size_t v6; // rbx
  char *v7; // r13
  __int64 v8; // rcx
  unsigned __int64 v9; // r15
  __int64 result; // rax
  char v11; // di
  __int64 v12; // rsi
  __int64 *v13; // rbx
  __int64 v14; // r12
  __int64 v15; // rbp
  __int64 v16; // rax
  unsigned __int64 v17; // [rsp+68h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v7 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v17 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v7, v6);
  v9 = v4;
  result = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = (__int64 *)&v7[v6];
  do
  {
    v14 = 8 * result;
    v15 = result + 1;
    if ( (int)CModifiedTimeSorter::Compare(v8, (__int64 *)(*(_QWORD *)(a1 + 16) + 8 * v12), v13) <= 0 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v12);
      *(_QWORD *)&v7[v14] = v8;
      if ( ++v12 == v17 )
        v11 = 1;
    }
    else
    {
      v16 = *v13++;
      *(_QWORD *)&v7[v14] = v16;
      if ( ++v9 == a4 )
      {
        memcpy_0(&v7[8 * v15], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v12), 8 * (a4 - v15));
        v11 = 1;
      }
    }
    result = v15;
  }
  while ( !v11 );
  return result;
}
