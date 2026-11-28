/*
 * XREFs of ?OnThemeChanged@CAutoComplete@@UAGXXZ @ 0x69BA1010
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshThemeColors@CAutoComplete@@IAEJXZ @ 0x698E7A32 (-RefreshThemeColors@CAutoComplete@@IAEJXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// positive sp value has been detected, the output may be wrong!
void __userpurge CAutoComplete::OnThemeChanged(int a1@<edi>, CAutoComplete *this)
{
  bool v2; // al
  bool v3; // al
  WPARAM v4; // [esp-14h] [ebp-18h]
  WPARAM v5; // [esp-10h] [ebp-14h]
  LPARAM v6; // [esp-Ch] [ebp-10h]
  HWND v7; // [esp-Ch] [ebp-10h]
  WPARAM v8; // [esp-Ch] [ebp-10h]
  HWND v9; // [esp-8h] [ebp-Ch]
  LPARAM v10; // [esp-4h] [ebp-8h] OVERLAPPED

  if ( *((_BYTE *)this + 1249) )
  {
    LODWORD(v6) = a1;
    CAutoComplete::RefreshThemeColors((CAutoComplete *)((char *)this - 4));
    HIDWORD(v4) = *((_DWORD *)this + 313);
    LODWORD(v4) = 0;
    SendMessageW(*((HWND *)this + 293), 0x1001u, v4, v6);
    v2 = ShouldAppsUseDarkMode(v7);
    HIDWORD(v5) = 3;
    LODWORD(v5) = -v2 - 3;
    SendMessageW(*((HWND *)this + 295), 0x31Au, v5, *(LPARAM *)((char *)&v10 - 4));
    v3 = ShouldAppsUseDarkMode(v9);
    HIDWORD(v8) = 3;
    LODWORD(v8) = -v3 - 3;
    SendMessageW(*((HWND *)this + 294), 0x31Au, v8, v10);
  }
}
