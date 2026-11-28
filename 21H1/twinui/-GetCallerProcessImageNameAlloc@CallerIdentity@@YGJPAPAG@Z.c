/*
 * XREFs of ?GetCallerProcessImageNameAlloc@CallerIdentity@@YGJPAPAG@Z @ 0x103E2A9E
 * Callers:
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIJumpListItem@235@PAPAUIShellLinkW@@@Z @ 0x100B22D5 (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJ.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x100F7341 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 */

int __thiscall CallerIdentity::GetCallerProcessImageNameAlloc(_DWORD *ecx0)
{
  _DWORD *v1; // ebx
  void *v2; // esi
  int CallingProcessHandle; // edi
  HANDLE v4; // eax
  void *v5; // ecx
  void *v6; // eax
  int v8; // [esp-48h] [ebp-90h]
  int v9; // [esp-44h] [ebp-8Ch]
  int v10[20]; // [esp-40h] [ebp-88h] BYREF
  void **v11; // [esp+10h] [ebp-38h]
  HANDLE v12; // [esp+14h] [ebp-34h] BYREF
  char v13; // [esp+18h] [ebp-30h]
  BOOL (__stdcall *v14)(HANDLE); // [esp+1Ch] [ebp-2Ch] BYREF
  _DWORD *v15; // [esp+20h] [ebp-28h] BYREF
  void (__stdcall *v16)(LPVOID); // [esp+24h] [ebp-24h] BYREF
  void *v17; // [esp+28h] [ebp-20h] BYREF
  int v18; // [esp+2Ch] [ebp-1Ch] BYREF
  _DWORD *v19; // [esp+30h] [ebp-18h] BYREF
  _DWORD *v20; // [esp+34h] [ebp-14h] BYREF
  void *v21; // [esp+38h] [ebp-10h] BYREF
  int v22; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v1 = ecx0;
  v19 = ecx0;
  v2 = 0;
  *ecx0 = 0;
  v20 = 0;
  v22 = -1;
  v11 = (void **)&v20;
  v12 = 0;
  v13 = 1;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096, 2, &v12);
  if ( v13 )
  {
    v4 = v12;
    v21 = v12;
    v5 = *v11;
    if ( *v11 && v5 != (void *)-1 )
    {
      wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v5);
      v4 = v21;
    }
    *v11 = v4;
    v1 = v19;
  }
  if ( CallingProcessHandle >= 0 )
  {
    v19 = v20;
    v18 = 0;
    v21 = 0;
    v6 = (void *)wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
                   &v21,
                   v8,
                   v9,
                   (int)&off_10011DF0,
                   (int)&v19,
                   (int)&v18,
                   v10[3],
                   v10[4],
                   v10[5],
                   v10[6],
                   v10[7],
                   v10[8],
                   v10[9],
                   v10[10],
                   v10[11],
                   v10[12],
                   v10[13],
                   (int)v10,
                   v10[15]);
    CallingProcessHandle = (int)v6;
    if ( (int)v6 >= 0 )
    {
      CallingProcessHandle = 0;
      *v1 = v21;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        242,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
        v6,
        v10[16],
        (const char *)v10[17],
        v10[18]);
      v2 = v21;
    }
    if ( v2 )
    {
      v17 = v2;
      v16 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
    }
  }
  v22 = 1;
  if ( v20 && v20 != (_DWORD *)-1 )
  {
    v15 = v20;
    v14 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  return CallingProcessHandle;
}
