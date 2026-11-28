/*
 * XREFs of ?GetContentIdAndPath@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@1@Z @ 0x1803AAC58
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803AA6C4 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::GetContentIdAndPath(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        const WCHAR *a2,
        HSTRING *a3,
        HSTRING *a4)
{
  PWSTR v7; // rsi
  PWSTR v8; // rdi
  PWSTR v9; // rax
  PWSTR v10; // rbx
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rsi
  HRESULT String; // eax
  unsigned __int32 v14; // edi
  __int64 v16; // rbx
  HRESULT v17; // ebx
  __int64 v18; // rdx
  WCHAR pszSrch[8]; // [rsp+20h] [rbp-68h] BYREF
  WCHAR v20[8]; // [rsp+30h] [rbp-58h] BYREF
  WCHAR v21[8]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a3 = 0LL;
  *a4 = 0LL;
  wcscpy((wchar_t *)pszSrch, (const wchar_t *)L"cId=");
  wcscpy((wchar_t *)v20, L"path=");
  wcscpy((wchar_t *)v21, L"item=");
  v7 = StrStrIW(a2, pszSrch);
  v8 = StrStrIW(a2, v20);
  v9 = StrStrIW(a2, v21);
  v10 = v9;
  if ( v7 && v8 && v7 <= v8 && (!v9 || v8 <= v9) )
  {
    v11 = v7 + 4;
    v12 = v8 + 5;
    String = WindowsCreateString(v11, ((char *)v8 - (char *)v11 - 2) >> 1, a3);
    v14 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        (const char *)(unsigned int)String);
      return v14;
    }
    if ( v10 )
    {
      v16 = ((char *)v10 - (char *)v12 - 2) >> 1;
    }
    else
    {
      v16 = -1LL;
      do
        ++v16;
      while ( v12[v16] );
    }
    v17 = WindowsCreateString(v12, v16, a4);
    if ( v17 >= 0 )
      return 0LL;
    v18 = 67LL;
  }
  else
  {
    v17 = -2147024809;
    v18 = 61LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
    (const char *)(unsigned int)v17);
  return (unsigned int)v17;
}
