/*
 * XREFs of ?SetBalloonIconFromPropertyBag@@YGJPAUIPropertyBag@@PAUIUserNotification@@@Z @ 0x69B5CCA2
 * Callers:
 *     ?CreateUserNotificationFromPropertyBag@@YGJPAUIPropertyBag@@PAPAUIUserNotification@@@Z @ 0x69B5C230 (-CreateUserNotificationFromPropertyBag@@YGJPAUIPropertyBag@@PAPAUIUserNotification@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ExtractIconExW@20 @ 0x69956E60 (_ExtractIconExW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall SetBalloonIconFromPropertyBag(IPropertyBag *a1, int a2)
{
  HRESULT Str; // edi
  int v5; // eax
  HICON phiconSmall; // [esp+Ch] [ebp-41Ch] BYREF
  WCHAR pszIconFile[266]; // [esp+10h] [ebp-418h] BYREF
  WCHAR value[256]; // [esp+224h] [ebp-204h] BYREF

  if ( PSPropertyBag_ReadStr(a1, L"ToolTip", value, 256) < 0 )
    value[0] = 0;
  Str = PSPropertyBag_ReadStr(a1, L"IconResource", pszIconFile, 266);
  if ( Str >= 0 )
  {
    v5 = PathParseIconLocationW(pszIconFile);
    Str = 0;
    if ( ExtractIconExW(pszIconFile, v5, 0, &phiconSmall, 1u) )
    {
      (*(void (__thiscall **)(_DWORD, int, HICON, WCHAR *))(*(_DWORD *)a2 + 20))(
        *(_DWORD *)(*(_DWORD *)a2 + 20),
        a2,
        phiconSmall,
        value);
      DestroyIcon(phiconSmall);
    }
    else
    {
      return -2147467259;
    }
  }
  return Str;
}
