/*
 * XREFs of ?ToEncodedString@IconGridItemWorker@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x699509ED
 * Callers:
 *     ?Serialize@IconGridItemWorker@@UAGJPAUIStream@@PAG@Z @ 0x69950860 (-Serialize@IconGridItemWorker@@UAGJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?HashParsingName@DesktopIconLayoutTelemetry@@SGJIPBGW4IconItemFlags@@PAPAG@Z @ 0x699A76CC (-HashParsingName@DesktopIconLayoutTelemetry@@SGJIPBGW4IconItemFlags@@PAPAG@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69BD56B7 (-_Log_NullAlloc@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

unsigned __int16 **__thiscall IconGridItemWorker::ToEncodedString(int this, unsigned __int16 **a2, int a3)
{
  unsigned int v4; // kr00_4
  void *v5; // eax
  void *v7; // [esp+14h] [ebp-40h]
  const char *v8; // [esp+18h] [ebp-3Ch]
  const char *v9; // [esp+1Ch] [ebp-38h]
  void (__stdcall *v10)(LPVOID); // [esp+28h] [ebp-2Ch] BYREF
  int v11; // [esp+2Ch] [ebp-28h]
  void **v12; // [esp+30h] [ebp-24h]
  void *v13; // [esp+34h] [ebp-20h] BYREF
  char v14; // [esp+38h] [ebp-1Ch]
  const unsigned __int16 *v15; // [esp+3Ch] [ebp-18h] BYREF
  const unsigned __int16 *v16; // [esp+40h] [ebp-14h] BYREF
  int v17; // [esp+50h] [ebp-4h]

  v11 = 0;
  v16 = 0;
  v17 = 2;
  v12 = (void **)&v16;
  v13 = 0;
  v14 = 1;
  DesktopIconLayoutTelemetry::HashParsingName(a3, *(_DWORD *)(this + 20), *(_DWORD *)(this + 24), &v13);
  LOBYTE(v17) = 1;
  if ( v14 )
  {
    if ( *v12 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v12);
    *v12 = v13;
  }
  v4 = wcslen(v16);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    a2,
    0,
    v4 + 32);
  v11 = 1;
  if ( !*a2 )
    wil::details::in1diag3::_Log_NullAlloc(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      v7,
      (unsigned int)v8,
      v9);
  if ( *a2 )
  {
    v5 = (void *)StringCchPrintfW(
                   (va_list)(v4 + 32),
                   *a2,
                   v4 + 32,
                   L"(%3.3f,%3.3f) parsingName: %s",
                   *(float *)(this + 8),
                   *(float *)(this + 12),
                   v16);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        v5,
        (unsigned int)v7,
        v8,
        (int)v9);
  }
  LOBYTE(v17) = 0;
  if ( v16 )
  {
    v15 = v16;
    v10 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v15);
  }
  return a2;
}
