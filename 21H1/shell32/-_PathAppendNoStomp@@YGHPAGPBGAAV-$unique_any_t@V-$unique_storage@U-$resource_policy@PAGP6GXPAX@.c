/*
 * XREFs of ?_PathAppendNoStomp@@YGHPAGPBGAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69B888A9
 * Callers:
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z @ 0x69B8895B (-_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AAEJXZ @ 0x69B88AC5 (-_WalkCurrentFolder@CShellTreeWalker@@AAEJXZ.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YGJPBG0AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69B88483 (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX.c)
 */

BOOL __fastcall _PathAppendNoStomp(char *a1, int a2, void **a3)
{
  void *v3; // esi
  void *v4; // eax
  int v5; // ebx
  void *v6; // edi
  BOOL v7; // ebx
  unsigned int v9; // [esp+0h] [ebp-3Ch]
  const char *v10; // [esp+4h] [ebp-38h]
  int v11; // [esp+8h] [ebp-34h]
  void (__stdcall *v12)(LPVOID); // [esp+14h] [ebp-28h] BYREF
  void **v13; // [esp+18h] [ebp-24h]
  void *v14; // [esp+1Ch] [ebp-20h] BYREF
  char *v15; // [esp+20h] [ebp-1Ch]
  void *v16; // [esp+24h] [ebp-18h] BYREF
  void *v17; // [esp+28h] [ebp-14h] BYREF
  int v18; // [esp+38h] [ebp-4h]

  v15 = a1;
  v3 = 0;
  v13 = a3;
  v16 = 0;
  v18 = 0;
  v4 = (void *)PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
                 (int)a1,
                 a2,
                 &v16);
  v5 = (int)v4;
  if ( (int)v4 >= 0 )
  {
    if ( *a3 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*a3);
    *a3 = v16;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"shell\\shell32\\treewalk.cpp", v4, v9, v10, v11);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v14,
      v15,
      0xFFFFFFFF);
    v6 = v14;
    if ( v14 )
    {
      v5 = 0;
      if ( *v13 )
        wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v13);
      *v13 = v6;
    }
    else
    {
      v5 = -2147024882;
    }
    v3 = v16;
  }
  v18 = -1;
  v7 = v5 >= 0;
  if ( v3 )
  {
    v17 = v3;
    v12 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v17);
  }
  return v7;
}
