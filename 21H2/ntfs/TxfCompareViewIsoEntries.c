/*
 * XREFs of TxfCompareViewIsoEntries @ 0x1C0266540
 * Callers:
 *     <none>
 * Callees:
 *     NtOfsCollateUlongs @ 0x1C015C420 (NtOfsCollateUlongs.c)
 */

__int64 __fastcall TxfCompareViewIsoEntries(_RTL_AVL_TABLE *a1, char *a2, char *a3)
{
  __int64 *TableContext; // r9
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned int v8[2]; // [rsp+20h] [rbp-20h] BYREF
  char *v9; // [rsp+28h] [rbp-18h]
  unsigned int v10[2]; // [rsp+30h] [rbp-10h] BYREF
  char *v11; // [rsp+38h] [rbp-8h]

  TableContext = (__int64 *)a1->TableContext;
  v10[1] = 0;
  v8[1] = 0;
  v11 = a2 + 16;
  v4 = *TableContext;
  v9 = a3 + 16;
  v5 = *(_QWORD *)(v4 + 176);
  v6 = 12;
  if ( TableContext != (__int64 *)(v5 + 152) )
    v6 = 16;
  v10[0] = v6;
  v8[0] = v6;
  return ConvertFsRtlCompareToGeneric[(int)(NtOfsCollateUlongs(v10, v8) + 1)];
}
