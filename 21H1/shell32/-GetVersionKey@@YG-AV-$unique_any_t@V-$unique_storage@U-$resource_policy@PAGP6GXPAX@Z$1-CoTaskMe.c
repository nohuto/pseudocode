/*
 * XREFs of ?GetVersionKey@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBG@Z @ 0x69987CFA
 * Callers:
 *     _GetFileDescription@12 @ 0x69A64A6F (_GetFileDescription@12.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAE@XZ @ 0x6994DA3B (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFr.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGZZ @ 0x69987997 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTask.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1Shell32Instance@@QAE@XZ @ 0x69A5C61B (--1Shell32Instance@@QAE@XZ.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 */

_DWORD *__usercall GetVersionKey@<eax>(_DWORD *a1@<ecx>, int a2@<edi>)
{
  HMODULE v3; // eax
  int v4; // eax
  bool v5; // bl
  int *v7; // [esp+18h] [ebp-28h] BYREF
  int v8; // [esp+1Ch] [ebp-24h] BYREF
  char v9; // [esp+20h] [ebp-20h]
  int v10; // [esp+24h] [ebp-1Ch]
  int v11; // [esp+28h] [ebp-18h] BYREF
  int v12[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v13; // [esp+3Ch] [ebp-4h]

  *a1 = 0;
  v10 = 1;
  v11 = 0;
  v13 = 5;
  v12[0] = 0;
  v7 = v12;
  v8 = 0;
  v9 = 1;
  v3 = Shell32Instance::get((Shell32Instance *)&v11);
  v4 = TResourceStringAllocCopyEx<unsigned short *>(
         v3,
         a2,
         (int)&v8,
         ResourceStringAllocCopyExCoAlloc,
         (int)&v8,
         (void **)&v8);
  LOBYTE(v13) = 4;
  v5 = v4 >= 0;
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v7);
  if ( v5 )
    wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      (int)a1,
      (int)L"%ls%ls",
      v12[0]);
  LOBYTE(v13) = 2;
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(v12);
  LOBYTE(v13) = 0;
  Shell32Instance::~Shell32Instance((Shell32Instance *)&v11);
  return a1;
}
