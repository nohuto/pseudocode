/*
 * XREFs of sub_18036D440 @ 0x18036D440
 * Callers:
 *     sub_18036D728 @ 0x18036D728 (sub_18036D728.c)
 *     sub_18036DAA4 @ 0x18036DAA4 (sub_18036DAA4.c)
 *     sub_18036DBF8 @ 0x18036DBF8 (sub_18036DBF8.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_18036D440(__int64 a1, const WCHAR *a2)
{
  char **v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = (char **)(a1 + 88);
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  return sub_180086AE0(v5, v4, a2, v6, v8, v2);
}
