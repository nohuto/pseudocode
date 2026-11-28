/*
 * XREFs of sub_1804DB7F8 @ 0x1804DB7F8
 * Callers:
 *     sub_1804DA8E4 @ 0x1804DA8E4 (sub_1804DA8E4.c)
 * Callees:
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_1800077D8 @ 0x1800077D8 (sub_1800077D8.c)
 *     sub_1800193A0 @ 0x1800193A0 (sub_1800193A0.c)
 */

__int64 __fastcall sub_1804DB7F8(__int64 a1, IUnknown *a2, __int64 a3, char a4)
{
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]

  result = sub_1800193A0(a1 + 24, 0LL, a3);
  if ( (int)result >= 0 )
  {
    LODWORD(v8) = 0;
    *(_BYTE *)(a1 + 480) = (a4 & 0x10) != 0;
    result = sub_1800075D0(a1 + 16, 0LL, 0, 0, v8, 4096);
    if ( (int)result >= 0 )
    {
      IUnknown_Set((IUnknown **)(a1 + 8), a2);
      return sub_1800077D8(a1);
    }
  }
  return result;
}
