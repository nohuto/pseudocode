/*
 * XREFs of sub_180068CC4 @ 0x180068CC4
 * Callers:
 *     sub_180068C90 @ 0x180068C90 (sub_180068C90.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_1800CFF34 @ 0x1800CFF34 (sub_1800CFF34.c)
 *     sub_1800D6A7C @ 0x1800D6A7C (sub_1800D6A7C.c)
 *     sub_1800D6B00 @ 0x1800D6B00 (sub_1800D6B00.c)
 */

__int64 __fastcall sub_180068CC4(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 1252) )
  {
    *(_DWORD *)(a1 + 1252) = 0;
    if ( *(_DWORD *)(a1 + 1264) )
      sub_1800CFF34((IUnknown *)a1);
    sub_1800D6A7C(a1);
    sub_1800D6B00(a1, 1LL, 1LL);
    return sub_1800BDF40(a1, 0LL);
  }
  return result;
}
