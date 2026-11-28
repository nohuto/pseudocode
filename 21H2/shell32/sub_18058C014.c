/*
 * XREFs of sub_18058C014 @ 0x18058C014
 * Callers:
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_1804F5790 @ 0x1804F5790 (sub_1804F5790.c)
 *     sub_1804F6360 @ 0x1804F6360 (sub_1804F6360.c)
 *     sub_1804F83D4 @ 0x1804F83D4 (sub_1804F83D4.c)
 *     sub_1805894AC @ 0x1805894AC (sub_1805894AC.c)
 *     sub_180589594 @ 0x180589594 (sub_180589594.c)
 *     sub_180589768 @ 0x180589768 (sub_180589768.c)
 *     sub_1805898B0 @ 0x1805898B0 (sub_1805898B0.c)
 *     sub_180589E90 @ 0x180589E90 (sub_180589E90.c)
 *     sub_18058A8F0 @ 0x18058A8F0 (sub_18058A8F0.c)
 *     sub_18058AB44 @ 0x18058AB44 (sub_18058AB44.c)
 *     sub_18058CD7C @ 0x18058CD7C (sub_18058CD7C.c)
 *     sub_18058D32C @ 0x18058D32C (sub_18058D32C.c)
 *     sub_18058D620 @ 0x18058D620 (sub_18058D620.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18058BFE8 @ 0x18058BFE8 (sub_18058BFE8.c)
 */

__int64 __fastcall sub_18058C014(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    CoTaskMemFree(*((LPVOID *)lpMem + 1));
    v3 = *((_QWORD *)lpMem + 2);
    if ( v3 )
      sub_18058BFE8(v3);
    v4 = *((_QWORD *)lpMem + 3);
    if ( v4 )
      sub_18058BFE8(v4);
    sub_180069DF0(lpMem);
  }
  return v2;
}
