/*
 * XREFs of ?GetDisplayName@CShellUrl@@UAGJPAGK@Z @ 0x69B44630
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetDisplayNameAlloc@CShellUrl@@UAGJPAPAG@Z @ 0x69B446C0 (-GetDisplayNameAlloc@CShellUrl@@UAGJPAPAG@Z.c)
 */

void *__stdcall CShellUrl::GetDisplayName(CShellUrl *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int16 **v3; // eax
  void *DisplayNameAlloc; // esi
  unsigned int v6; // [esp+0h] [ebp-2Ch]
  const char *v7; // [esp+4h] [ebp-28h]
  int v8; // [esp+8h] [ebp-24h]
  void (__stdcall *v9)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  unsigned __int16 *v10; // [esp+14h] [ebp-18h] BYREF
  unsigned __int16 *v11; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  v11 = 0;
  v12 = 0;
  v3 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v11);
  DisplayNameAlloc = (void *)CShellUrl::GetDisplayNameAlloc(this, v3);
  if ( (int)DisplayNameAlloc < 0
    || a2
    && (DisplayNameAlloc = (void *)StringCchCopyW(a3, (char *)a2, v11, v6, (const unsigned __int16 *)v7),
        (int)DisplayNameAlloc < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\shellurl.cpp",
      DisplayNameAlloc,
      v6,
      v7,
      v8);
  }
  else
  {
    DisplayNameAlloc = 0;
  }
  v12 = -1;
  if ( v11 )
  {
    v10 = v11;
    v9 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  return DisplayNameAlloc;
}
