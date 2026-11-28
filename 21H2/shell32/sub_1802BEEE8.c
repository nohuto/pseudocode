/*
 * XREFs of sub_1802BEEE8 @ 0x1802BEEE8
 * Callers:
 *     unknown_libname_301 @ 0x1802C5F40 (unknown_libname_301.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802BEEE8(HSTRING *a1)
{
  HSTRING v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return WindowsDeleteString(v1);
  return result;
}
