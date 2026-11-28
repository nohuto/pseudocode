/*
 * XREFs of sub_180281CB0 @ 0x180281CB0
 * Callers:
 *     sub_180155E50 @ 0x180155E50 (sub_180155E50.c)
 * Callees:
 *     sub_1802875A4 @ 0x1802875A4 (sub_1802875A4.c)
 */

__int64 __fastcall sub_180281CB0(__int64 a1)
{
  int v1; // r8d
  int v3; // [rsp+28h] [rbp-20h]

  if ( *(_DWORD *)(a1 + 28) == 1 )
    v1 = 15393;
  else
    v1 = 0;
  return sub_1802875A4(*(IUnknown **)(a1 - 16), 0LL, v3, v1, *(_DWORD *)(a1 + 32));
}
