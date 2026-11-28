/*
 * XREFs of ?_SetUserChoiceAndHash@@YGJPBG0@Z @ 0x103BE6FA
 * Callers:
 *     ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x103BE318 (-SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     _SHGetUserSid@8 @ 0x100B14C1 (_SHGetUserSid@8.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1013FCBB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD55B (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 */

int __fastcall _SetUserChoiceAndHash(unsigned __int16 *a1, BYTE *a2)
{
  LPWSTR *v4; // eax
  int v5; // ecx
  void *v6; // eax
  int v7; // edi
  int v8; // esi
  unsigned int v10; // [esp+0h] [ebp-38h]
  const char *v11; // [esp+4h] [ebp-34h]
  int v12; // [esp+8h] [ebp-30h]
  int (__stdcall **v13)(int); // [esp+Ch] [ebp-2Ch] BYREF
  _BYTE v14[12]; // [esp+14h] [ebp-24h] BYREF
  int v15; // [esp+20h] [ebp-18h]
  HLOCAL (__stdcall *v16)(HLOCAL); // [esp+28h] [ebp-10h] BYREF
  const unsigned __int16 *v17; // [esp+2Ch] [ebp-Ch] BYREF
  const unsigned __int16 *v18; // [esp+30h] [ebp-8h] BYREF
  char v19; // [esp+37h] [ebp-1h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  v13 = &off_100118F0;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v14,
    (struct wil::details::IFailureCallback *)&v13,
    0,
    1);
  v18 = 0;
  v4 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v18);
  *v4 = 0;
  v6 = (void *)SHGetUserSid(v5, v4);
  v7 = (int)v6;
  if ( (int)v6 >= 0 )
  {
    v8 = (int)SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014_(v18, a1, a2, (int)&v19);
    if ( v8 >= 0 )
      v8 = 0;
  }
  else
  {
    v8 = -2147024891;
    if ( v6 != (void *)-2147024891 )
    {
      wil::details::in1diag3::Return_Hr(
        111,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        v6,
        v10,
        v11,
        v12);
      v8 = v7;
    }
  }
  if ( v18 )
  {
    v17 = v18;
    v16 = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
  }
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  return v8;
}
