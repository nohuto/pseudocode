/*
 * XREFs of ?_OnEditThemeChanged@CMVPEditControl@@AAEXPAUHWND__@@@Z @ 0x69B3D17A
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BDD8 (-_GetRestorableSelection@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_ProtectAndSelectPromptText@CMVPEditControl@@AAEXXZ @ 0x69B3DBE3 (-_ProtectAndSelectPromptText@CMVPEditControl@@AAEXXZ.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 */

void __userpurge CMVPEditControl::_OnEditThemeChanged(CMVPEditControl *this@<ecx>, int a2@<ebx>, HWND hwnd)
{
  HTHEME v4; // eax
  HRESULT ThemeColor; // ebx
  void *v6; // ecx
  void *v7; // eax
  bool v8; // sf
  int v9; // ebx
  size_t v10; // [esp-8h] [ebp-1Ch]
  LPARAM v11; // [esp-4h] [ebp-18h]
  struct _charrange v12; // [esp+8h] [ebp-Ch] BYREF

  if ( *((_DWORD *)this + 72) )
    CloseThemeData(*((HTHEME *)this + 72));
  HIDWORD(v10) = a2;
  v4 = OpenThemeData(hwnd, L"Edit");
  LODWORD(v10) = 92;
  *((_DWORD *)this + 72) = v4;
  ThemeColor = -2147467259;
  memset((char *)this + 292, 0, v10);
  v6 = (void *)*((_DWORD *)this + 72);
  if ( !v6
    || (ThemeColor = GetThemeColor(v6, 1, 8, 3803, (COLORREF *)this + 71),
        GetThemeFont(*((HTHEME *)this + 72), 0, 1, 8, 210, (LOGFONTW *)((char *)this + 292)) < 0) )
  {
    v7 = (void *)SendMessageW((HWND)*((_DWORD *)this + 54), 0x31u, 0LL, v11);
    GetObjectW(v7, 92, (char *)this + 292);
  }
  v8 = ThemeColor < 0;
  *((_BYTE *)this + 312) = 0;
  v9 = v11;
  if ( v8 )
    *((_DWORD *)this + 71) = GetSysColor(17);
  if ( *((char *)this + 468) < 0 )
  {
    CMVPEditControl::_GetRestorableSelection((HWND *)this, v9, &v12);
    CMVPEditControl::_ProtectAndSelectPromptText(this);
    CMVPEditControl::_SetSelEx(this, &v12);
  }
}
