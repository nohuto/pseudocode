/*
 * XREFs of _lambda_c617acbd6b763a6f148c238b959d51e5_::operator() @ 0x699995D6
 * Callers:
 *     ?GetSpecialTextColor@CProperTreeHost@@AAEKW4ColorIndex@@_N@Z @ 0x69BF5045 (-GetSpecialTextColor@CProperTreeHost@@AAEKW4ColorIndex@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GJPAX@Z$1?CloseThemeData@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69969F59 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAXP6GJPAX@Z$1-CloseThemeData@@YGJ0@ZU-$i.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall lambda_c617acbd6b763a6f148c238b959d51e5_::operator()(_DWORD **this)
{
  HTHEME v2; // eax
  int v3; // esi
  int v4; // edx
  int v5; // ecx
  void *ThemeColor; // eax
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h] BYREF

  v2 = OpenThemeData((HWND)(*this)[62], L"ItemsView");
  v10 = (int)v2;
  if ( v2 )
  {
    v4 = 4 * *this[2];
    if ( *(_BYTE *)this[1] )
      v5 = dword_6981F66C[v4];
    else
      v5 = dword_6981F670[v4];
    ThemeColor = (void *)GetThemeColor(v2, 4, v5, 3803, this[3]);
    v3 = (int)ThemeColor;
    if ( (int)ThemeColor >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        ThemeColor,
        v8,
        v9,
        v10);
  }
  else
  {
    v3 = -2147023728;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (__stdcall *)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (__stdcall *)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>(&v10);
  return v3;
}
