/*
 * XREFs of sub_1804148D4 @ 0x1804148D4
 * Callers:
 *     sub_18041287C @ 0x18041287C (sub_18041287C.c)
 *     sub_180414454 @ 0x180414454 (sub_180414454.c)
 *     sub_1804149A0 @ 0x1804149A0 (sub_1804149A0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1804148D4(__int64 a1)
{
  __int64 v1; // rax
  char v2; // bl
  int v3; // eax

  v1 = -1LL;
  do
    ++v1;
  while ( *(_WORD *)(a1 + 2 * v1) );
  v2 = 1;
  v3 = v1 + 1;
  if ( (unsigned __int64)v3 < 0xB || CompareStringOrdinal((LPCWCH)(a1 + 2LL * v3 - 22), 10, L"_auto_file", 10, 1) != 2 )
    return 0;
  return v2;
}
