/*
 * XREFs of ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YGJKPAPAG@Z @ 0x1024C5A7
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z @ 0x1024D535 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x100AE609 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     _IsUMgrOpenProcessTokenForQueryPresent@0 @ 0x101284CF (_IsUMgrOpenProcessTokenForQueryPresent@0.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x1012E396 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YG.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YGJKPAPAG@Z @ 0x103E29A7 (-GetAppIdFromProcessId@CallerIdentity@@YGJKPAPAG@Z.c)
 */

void *__fastcall UserAwareCallerIdentity::GetAppIdFromProcessId(int a1, _DWORD *a2)
{
  _DWORD *v2; // edi
  int v4; // ecx
  int AppIdFromProcessId; // ebx
  int *v6; // eax
  void *v7; // esi
  LONG ApplicationUserModelIdFromToken; // eax
  int v9; // ecx
  bool v10; // sf
  signed int v11; // eax
  void *v12; // eax
  size_t v14; // [esp-4h] [ebp-15Ch]
  CallerIdentity *v15; // [esp+0h] [ebp-158h]
  unsigned int v16; // [esp+0h] [ebp-158h]
  unsigned int v17; // [esp+4h] [ebp-154h]
  const char *v18; // [esp+4h] [ebp-154h]
  unsigned __int16 **v19; // [esp+8h] [ebp-150h]
  int v20; // [esp+8h] [ebp-150h]
  void (__stdcall *v21)(LPVOID); // [esp+10h] [ebp-148h] BYREF
  void *v22; // [esp+14h] [ebp-144h] BYREF
  BOOL (__stdcall *v23)(HANDLE); // [esp+18h] [ebp-140h] BYREF
  HANDLE v24; // [esp+1Ch] [ebp-13Ch] BYREF
  BOOL (__stdcall *v25)(HANDLE); // [esp+20h] [ebp-138h] BYREF
  void **v26; // [esp+24h] [ebp-134h]
  unsigned __int16 *v27; // [esp+28h] [ebp-130h] BYREF
  char v28; // [esp+2Ch] [ebp-12Ch]
  UINT32 applicationUserModelIdLength; // [esp+30h] [ebp-128h] BYREF
  _DWORD *v30; // [esp+34h] [ebp-124h] BYREF
  HANDLE token; // [esp+38h] [ebp-120h] BYREF
  void *v32; // [esp+3Ch] [ebp-11Ch] BYREF
  WCHAR applicationUserModelId[138]; // [esp+40h] [ebp-118h] BYREF
  int v34; // [esp+154h] [ebp-4h]
  int retaddr; // [esp+15Ch] [ebp+4h]

  v2 = a2;
  v30 = a2;
  *a2 = 0;
  v32 = 0;
  v34 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v32);
  AppIdFromProcessId = CallerIdentity::GetAppIdFromProcessId(v15, v17, v19);
  if ( AppIdFromProcessId != -2147024891 )
    goto LABEL_21;
  if ( !IsUMgrOpenProcessTokenForQueryPresent(v4) )
    goto LABEL_22;
  AppIdFromProcessId = 0;
  token = 0;
  LODWORD(v14) = 262;
  LOBYTE(v34) = 2;
  memset(applicationUserModelId, 0, v14);
  applicationUserModelIdLength = 131;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put((int *)&token);
  v7 = (void *)UMgrOpenProcessTokenForQuery(a1, v6);
  if ( (int)v7 < 0 )
    goto LABEL_13;
  ApplicationUserModelIdFromToken = GetApplicationUserModelIdFromToken(
                                      token,
                                      &applicationUserModelIdLength,
                                      applicationUserModelId);
  v7 = (void *)ApplicationUserModelIdFromToken;
  v10 = ApplicationUserModelIdFromToken < 0;
  if ( ApplicationUserModelIdFromToken > 0 )
  {
    v7 = (void *)((unsigned __int16)ApplicationUserModelIdFromToken | 0x80070000);
    v10 = 1;
  }
  if ( v10 )
    goto LABEL_13;
  v27 = 0;
  v26 = &v32;
  v28 = 1;
  LOBYTE(v34) = 3;
  v11 = _AllocStringWorker<CTCoAllocPolicy>(
          (unsigned __int16 *)applicationUserModelId,
          applicationUserModelIdLength,
          v9,
          &v27);
  LOBYTE(v34) = 2;
  v7 = (void *)v11;
  if ( v28 )
  {
    if ( *v26 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v26);
    *v26 = v27;
    v2 = v30;
  }
  if ( (int)v7 >= 0 )
  {
    LOBYTE(v34) = 5;
    if ( token && token != (HANDLE)-1 )
    {
      v24 = token;
      v23 = CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v24);
    }
    LOBYTE(v34) = 0;
LABEL_21:
    if ( AppIdFromProcessId >= 0 )
    {
      v12 = v32;
      v32 = 0;
      v7 = 0;
      *v2 = v12;
      goto LABEL_24;
    }
LABEL_22:
    v7 = (void *)AppIdFromProcessId;
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    256,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\internal\\base\\inc\\UserAwareCallerIdentity.h",
    v7,
    v16,
    v18,
    v20);
LABEL_13:
  LOBYTE(v34) = 4;
  if ( token && token != (HANDLE)-1 )
  {
    v30 = token;
    v25 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v30);
  }
  LOBYTE(v34) = 0;
LABEL_24:
  v34 = -1;
  if ( v32 )
  {
    v22 = v32;
    v21 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v22);
  }
  return v7;
}
