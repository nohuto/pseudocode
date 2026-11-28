/*
 * XREFs of ?_SetUserChoiceAndHash@@YGJPBG0@Z @ 0x6996BAFE
 * Callers:
 *     ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x6996B9D8 (-SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x698C9A33 (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     _SHGetUserSid@8 @ 0x6991AC5D (_SHGetUserSid@8.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __fastcall _SetUserChoiceAndHash(_WORD *a1, const void *a2)
{
  LPWSTR *v4; // eax
  int v5; // ecx
  void *v6; // eax
  int v7; // edi
  int v8; // esi
  unsigned int v10; // [esp+0h] [ebp-48h]
  const char *v11; // [esp+4h] [ebp-44h]
  int v12; // [esp+8h] [ebp-40h]
  int (__stdcall **v13)(int); // [esp+10h] [ebp-38h] BYREF
  _BYTE v14[12]; // [esp+18h] [ebp-30h] BYREF
  int v15; // [esp+24h] [ebp-24h]
  HLOCAL (__stdcall *v16)(HLOCAL); // [esp+2Ch] [ebp-1Ch] BYREF
  int v17; // [esp+30h] [ebp-18h] BYREF
  char v18; // [esp+37h] [ebp-11h] BYREF
  int v19[3]; // [esp+38h] [ebp-10h] BYREF
  int v20; // [esp+44h] [ebp-4h]

  v13 = &off_6980B7A0;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v14,
    (struct wil::details::IFailureCallback *)&v13,
    0,
    1);
  v17 = 0;
  v20 = -1;
  v4 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v17);
  *v4 = 0;
  v6 = (void *)SHGetUserSid(v5, v4);
  v7 = (int)v6;
  if ( (int)v6 >= 0 )
  {
    v8 = (int)SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014_(v17, a1, a2, (int)&v18);
    if ( v8 >= 0 )
      v8 = 0;
  }
  else
  {
    v8 = -2147024891;
    if ( v6 != (void *)-2147024891 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        v6,
        v10,
        v11,
        v12);
      v8 = v7;
    }
  }
  v20 = 1;
  if ( v17 )
  {
    v19[0] = v17;
    v16 = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, v19);
  }
  v20 = -1;
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  return v8;
}
