/*
 * XREFs of sub_180450DF0 @ 0x180450DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180450DF0(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  unsigned int v3; // ebx
  HWND v4; // rcx

  v3 = -2147467259;
  if ( (*(_BYTE *)(a1 + 1000) & 0x20) == 0 )
  {
    v4 = *(HWND *)(a1 + 840);
    if ( v4 )
    {
      v3 = 0;
      SetWindowTheme(v4, a2, a3);
    }
  }
  return v3;
}
