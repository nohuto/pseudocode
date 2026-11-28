/*
 * XREFs of sub_18024AB30 @ 0x18024AB30
 * Callers:
 *     sub_180247438 @ 0x180247438 (sub_180247438.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18024AB30(HSTRING *a1, const WCHAR *a2, UINT32 a3)
{
  WindowsDeleteString(*a1);
  *a1 = 0LL;
  return WindowsCreateString(a2, a3, a1);
}
