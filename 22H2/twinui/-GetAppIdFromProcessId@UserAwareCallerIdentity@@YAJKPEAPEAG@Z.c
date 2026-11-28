/*
 * XREFs of ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x18021D728
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x18021EAF0 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D1B8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033078 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180071B68 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     IsUMgrOpenProcessTokenForQueryPresent @ 0x1800BBE9C (IsUMgrOpenProcessTokenForQueryPresent.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x180413068 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall UserAwareCallerIdentity::GetAppIdFromProcessId(
        UserAwareCallerIdentity *this,
        _QWORD *a2,
        unsigned __int16 **a3)
{
  DWORD v4; // ebx
  unsigned __int16 **v5; // r8
  int AppIdFromProcessId; // edi
  int v7; // ebx
  LONG ApplicationUserModelIdFromToken; // eax
  __int64 v9; // rdx
  void *v10; // rcx
  LPVOID v11; // rax
  __int64 v13; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  UINT32 applicationUserModelIdLength[2]; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE token; // [rsp+48h] [rbp-C0h] BYREF
  void **p_pv; // [rsp+50h] [rbp-B8h]
  void *v18; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h]
  __int64 v20; // [rsp+68h] [rbp-A0h]
  WCHAR applicationUserModelId[136]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v20 = -2LL;
  v4 = (unsigned int)this;
  *a2 = 0LL;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  AppIdFromProcessId = CallerIdentity::GetAppIdFromProcessId(v4, &pv, v5);
  if ( AppIdFromProcessId != -2147024891 )
    goto LABEL_16;
  if ( !IsUMgrOpenProcessTokenForQueryPresent() )
    goto LABEL_17;
  AppIdFromProcessId = 0;
  token = 0LL;
  memset_0(applicationUserModelId, 0, 0x106uLL);
  applicationUserModelIdLength[0] = 131;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &token,
    0LL);
  v7 = UMgrOpenProcessTokenForQuery(v4, &token);
  if ( v7 < 0 )
    goto LABEL_11;
  ApplicationUserModelIdFromToken = GetApplicationUserModelIdFromToken(
                                      token,
                                      applicationUserModelIdLength,
                                      applicationUserModelId);
  v7 = ApplicationUserModelIdFromToken;
  if ( ApplicationUserModelIdFromToken > 0 )
    v7 = (unsigned __int16)ApplicationUserModelIdFromToken | 0x80070000;
  if ( v7 < 0 )
    goto LABEL_11;
  p_pv = &pv;
  v18 = 0LL;
  LOBYTE(v19) = 1;
  v7 = _AllocStringWorker<CTCoAllocPolicy>(
         v10,
         v9,
         (const unsigned __int16 *)applicationUserModelId,
         applicationUserModelIdLength[0],
         v13,
         &v18);
  if ( (_BYTE)v19 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      p_pv,
      v18);
  if ( v7 >= 0 )
  {
    if ( (char *)token - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(token);
LABEL_16:
    if ( AppIdFromProcessId >= 0 )
    {
      v11 = pv;
      pv = 0LL;
      *a2 = v11;
      v7 = 0;
      goto LABEL_19;
    }
LABEL_17:
    v7 = AppIdFromProcessId;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x100,
    (__int64)"onecoreuap\\internal\\base\\inc\\UserAwareCallerIdentity.h",
    (const char *)(unsigned int)v7);
LABEL_11:
  if ( (char *)token - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(token);
LABEL_19:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v7;
}
