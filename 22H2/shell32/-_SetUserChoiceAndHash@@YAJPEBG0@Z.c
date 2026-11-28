/*
 * XREFs of ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x18008FA90
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18008F9D4 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x1800696A8 (SHGetUserSid.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800754D0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008FB68 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18008FBB0 (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _SetUserChoiceAndHash(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  void *v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  int v9; // ebx
  int v11; // [rsp+20h] [rbp-60h]
  _BYTE v12[8]; // [rsp+30h] [rbp-50h] BYREF
  HLOCAL hMem[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall **v14)(); // [rsp+48h] [rbp-38h] BYREF
  _BYTE v15[24]; // [rsp+58h] [rbp-28h] BYREF
  int v16; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  hMem[1] = (HLOCAL)-2LL;
  v14 = &off_1805B3A20;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v15,
    (struct wil::details::IFailureCallback *)&v14,
    0LL,
    1);
  hMem[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    hMem,
    0LL);
  hMem[0] = 0LL;
  v5 = SHGetUserSid(v4, (LPWSTR *)hMem);
  v8 = v5;
  if ( v5 < 0 )
  {
    v9 = -2147024891;
    if ( v5 != -2147024891 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (unsigned int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v5,
        v11);
      v9 = v8;
    }
  }
  else
  {
    v9 = SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21_(v7, v6, hMem[0], a1, a2, v12);
    if ( v9 >= 0 )
      v9 = 0;
  }
  if ( hMem[0] )
    LocalFree(hMem[0]);
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  return (unsigned int)v9;
}
