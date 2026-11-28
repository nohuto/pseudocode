/*
 * XREFs of LfsCheckSubsequentLogPage @ 0x1C01AC1CC
 * Callers:
 *     LfsWrite @ 0x1C00F5620 (LfsWrite.c)
 *     LfsFindLastLsn @ 0x1C01B86B4 (LfsFindLastLsn.c)
 * Callees:
 *     <none>
 */

char __fastcall LfsCheckSubsequentLogPage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r10
  __int64 v5; // rbx
  __int64 v7; // [rsp+10h] [rbp+10h]

  v4 = 1;
  if ( (unsigned int)(*(_DWORD *)a2 - 1) > 0xFFFFFFFD )
    return 0;
  v7 = *(_QWORD *)(a2 + 8) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  LODWORD(v7) = *(_DWORD *)(a1 + 48) & v7;
  v5 = *(_QWORD *)(a2 + 8) >> *(_DWORD *)(a1 + 124);
  if ( v5 < a4
    && (v5 != a4 - 1 || *(_QWORD *)(a1 + 56) != a3 || a3 == v7 || *(__int16 *)(a1 + 422) < 2 && *(_DWORD *)(a2 + 60)) )
  {
    return 0;
  }
  return v4;
}
