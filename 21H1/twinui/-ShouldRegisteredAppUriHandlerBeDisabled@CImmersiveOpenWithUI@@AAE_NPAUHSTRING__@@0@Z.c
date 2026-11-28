/*
 * XREFs of ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AAE_NPAUHSTRING__@@0@Z @ 0x1028769A
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1028AABF (-_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

bool __thiscall CImmersiveOpenWithUI::ShouldRegisteredAppUriHandlerBeDisabled(
        CImmersiveOpenWithUI *this,
        HSTRING a2,
        HSTRING string)
{
  int v3; // ebx
  const WCHAR *v4; // eax
  WCHAR *v5; // eax
  WCHAR *v6; // eax
  wchar_t *v7; // edi
  wchar_t *v8; // esi
  wchar_t *v9; // esi
  const WCHAR *StringRawBuffer; // [esp-Ch] [ebp-24h]
  wchar_t *v12; // [esp+8h] [ebp-10h] BYREF
  wchar_t *String; // [esp+Ch] [ebp-Ch] BYREF
  wchar_t Delimiter[2]; // [esp+10h] [ebp-8h] BYREF
  wchar_t *Context; // [esp+14h] [ebp-4h] BYREF

  v3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  v4 = WindowsGetStringRawBuffer(a2, 0);
  if ( CompareStringOrdinal(v4, -1, StringRawBuffer, -1, 1) == 2 )
  {
    LOBYTE(v3) = 1;
  }
  else
  {
    v5 = (WCHAR *)WindowsGetStringRawBuffer(a2, 0);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &String,
      v5,
      0xFFFFFFFF);
    v6 = (WCHAR *)WindowsGetStringRawBuffer(string, 0);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v12,
      v6,
      0xFFFFFFFF);
    v7 = String;
    v8 = v12;
    if ( *String == 42 )
    {
      if ( *v12 == 42 )
      {
        String = 0;
        wcscpy(Delimiter, L".");
        Context = 0;
        if ( _wcstok_s(v7, Delimiter, &Context) )
        {
          v9 = 0;
          do
            v9 = (wchar_t *)((char *)v9 + 1);
          while ( _wcstok_s(v7, Delimiter, &Context) );
          String = v9;
          v8 = v12;
        }
        Context = 0;
        while ( _wcstok_s(v8, Delimiter, &Context) )
          ++v3;
        LOBYTE(v3) = v3 >= (int)String;
      }
      else
      {
        LOBYTE(v3) = 1;
      }
    }
    if ( v8 )
    {
      v12 = v8;
      String = (wchar_t *)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&String, &v12);
    }
    v12 = v7;
    String = (wchar_t *)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&String, &v12);
  }
  return v3;
}
