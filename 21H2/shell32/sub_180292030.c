/*
 * XREFs of sub_180292030 @ 0x180292030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802947E8 @ 0x1802947E8 (sub_1802947E8.c)
 *     sub_1802958B4 @ 0x1802958B4 (sub_1802958B4.c)
 *     sub_180295C0C @ 0x180295C0C (sub_180295C0C.c)
 */

__int64 __fastcall sub_180292030(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rbp
  int v8; // edi
  char v9; // bl
  int v10; // eax
  int v11; // r8d

  *a4 = 0LL;
  v6 = 1;
  if ( (a3 & 0x40) != 0 && (unsigned int)SHCORE_190(&unk_1806254E0) != 1 )
  {
    v7 = *(_QWORD *)(a1 + 120);
    if ( v7 )
    {
      v8 = *(_DWORD *)(a1 + 96);
      v9 = sub_1802958B4(a1);
      v10 = sub_1802947E8();
      LOBYTE(v11) = v9;
      return (unsigned int)sub_180295C0C(a1, v10, v11, v8, v7, (__int64)a4);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return v6;
}
