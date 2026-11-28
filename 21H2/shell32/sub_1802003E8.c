/*
 * XREFs of sub_1802003E8 @ 0x1802003E8
 * Callers:
 *     sub_18012306C @ 0x18012306C (sub_18012306C.c)
 *     sub_180123272 @ 0x180123272 (sub_180123272.c)
 *     sub_1802004B8 @ 0x1802004B8 (sub_1802004B8.c)
 *     sub_1802006E5 @ 0x1802006E5 (sub_1802006E5.c)
 *     sub_18024AD94 @ 0x18024AD94 (sub_18024AD94.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802003E8(HSTRING *a1)
{
  HRESULT result; // eax

  WindowsDeleteString(a1[1]);
  a1[1] = 0LL;
  result = WindowsDeleteString(*a1);
  *a1 = 0LL;
  return result;
}
