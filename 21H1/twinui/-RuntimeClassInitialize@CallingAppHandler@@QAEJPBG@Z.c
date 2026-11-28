/*
 * XREFs of ?RuntimeClassInitialize@CallingAppHandler@@QAEJPBG@Z @ 0x10286E5B
 * Callers:
 *     ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PAG@Details@WRL@Microsoft@@YGJPAPAUIAssocHandler@@$$QAPAG@Z @ 0x10283233 (--$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PAG@Details@WRL@Microsoft@@YGJPAPAUIAss.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall CallingAppHandler::RuntimeClassInitialize(CallingAppHandler *this, unsigned __int16 *a2)
{
  void **v3; // esi
  int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-10h]
  void (__stdcall *v7)(LPVOID); // [esp+4h] [ebp-Ch] BYREF
  int v8; // [esp+8h] [ebp-8h] BYREF
  void *v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v9,
    a2,
    0xFFFFFFFF);
  v3 = (void **)((char *)this + 20);
  if ( v3 == &v9 )
  {
    v4 = (int)v9;
  }
  else
  {
    if ( *v3 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v3);
    *v3 = v9;
    v4 = 0;
  }
  if ( v4 )
  {
    v8 = v4;
    v7 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  if ( *v3 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    116,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    (void *)0x8007000E,
    v6,
    (const char *)v7,
    v8);
  return -2147024882;
}
