/*
 * XREFs of sub_18024E0A0 @ 0x18024E0A0
 * Callers:
 *     sub_18024CEB0 @ 0x18024CEB0 (sub_18024CEB0.c)
 * Callees:
 *     sub_18024E038 @ 0x18024E038 (sub_18024E038.c)
 */

int __fastcall sub_18024E0A0(const WCHAR *a1, WCHAR *a2)
{
  int result; // eax

  result = sub_18024E038((__int64)&xmmword_180618B20, a1, a2);
  if ( result < 0 )
    return sub_18024E038((__int64)&stru_180616FF0, a1, a2);
  return result;
}
