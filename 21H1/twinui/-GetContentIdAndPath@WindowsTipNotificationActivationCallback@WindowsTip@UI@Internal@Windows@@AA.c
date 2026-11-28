/*
 * XREFs of ?GetContentIdAndPath@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBGPAPAUHSTRING__@@1@Z @ 0x1038FF26
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038FA00 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::GetContentIdAndPath(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        const WCHAR *pszFirst,
        HSTRING *a3,
        HSTRING *a4)
{
  PWSTR v4; // edi
  PWSTR v5; // esi
  const WCHAR *v6; // ebx
  void *String; // eax
  void *v8; // edi
  char *v10; // esi
  __int16 v11; // ax
  int v12; // esi
  void *v13; // eax
  int v14; // esi
  unsigned int v15; // [esp+0h] [ebp-44h]
  const char *v16; // [esp+4h] [ebp-40h]
  int v17; // [esp+8h] [ebp-3Ch]
  PWSTR v18; // [esp+18h] [ebp-2Ch]
  wchar_t v19[6]; // [esp+1Ch] [ebp-28h] BYREF
  wchar_t v20[6]; // [esp+28h] [ebp-1Ch] BYREF
  WCHAR pszSrch[6]; // [esp+34h] [ebp-10h] BYREF
  int retaddr; // [esp+48h] [ebp+4h]

  *a3 = 0;
  *a4 = 0;
  wcscpy((wchar_t *)pszSrch, L"cId=");
  wcscpy(v20, L"path=");
  wcscpy(v19, L"item=");
  v18 = StrStrIW(pszFirst, pszSrch);
  v4 = StrStrIW(pszFirst, (PCWSTR)v20);
  v5 = StrStrIW(pszFirst, (PCWSTR)v19);
  if ( v18 && v4 && v18 <= v4 && (!v5 || v4 <= v5) )
  {
    v6 = v4 + 5;
    String = (void *)WindowsCreateString(v18 + 4, ((char *)v4 - (char *)(v18 + 4) - 2) >> 1, a3);
    v8 = String;
    if ( (int)String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        65,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        String,
        v15,
        v16,
        v17);
      return v8;
    }
    if ( v5 )
    {
      v12 = (char *)v5 - (char *)v6 - 2;
    }
    else
    {
      v10 = (char *)v6;
      do
      {
        v11 = *(_WORD *)v10;
        v10 += 2;
      }
      while ( v11 );
      v12 = v10 - (char *)(v6 + 1);
    }
    v13 = (void *)WindowsCreateString(v6, v12 >> 1, a4);
    v14 = (int)v13;
    if ( (int)v13 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      67,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      v13,
      v15,
      v16,
      v17);
  }
  else
  {
    v14 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      61,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      (void *)0x80070057,
      v15,
      v16,
      v17);
  }
  return (void *)v14;
}
