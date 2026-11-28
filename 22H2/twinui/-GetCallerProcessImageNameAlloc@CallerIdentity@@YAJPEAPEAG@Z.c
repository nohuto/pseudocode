/*
 * XREFs of ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804131B8
 * Callers:
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x1800347AC (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180032EB4 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180034EEC (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180071B68 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x18009F0DC (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::GetCallerProcessImageNameAlloc(CallerIdentity *this, unsigned __int16 **a2)
{
  int CallingProcessHandle; // ebx
  int v4; // eax
  BOOL (__stdcall *v5)(HANDLE); // rcx
  __int128 v7; // [rsp+20h] [rbp-59h] BYREF
  char v8; // [rsp+30h] [rbp-49h]
  __int64 v9; // [rsp+38h] [rbp-41h]
  _BYTE v10[8]; // [rsp+40h] [rbp-39h] BYREF
  __int64 (__fastcall **v11)(); // [rsp+48h] [rbp-31h] BYREF
  __int128 v12; // [rsp+50h] [rbp-29h]
  __int64 (__fastcall ***v13)(); // [rsp+B0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  __int64 v15; // [rsp+E0h] [rbp+67h] BYREF
  BOOL (__stdcall *v16)(HANDLE); // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v17; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v18; // [rsp+F8h] [rbp+7Fh] BYREF

  v9 = -2LL;
  *(_QWORD *)this = 0LL;
  v17 = 0LL;
  v7 = (unsigned __int64)&v17;
  v8 = 1;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 2, (HANDLE *)&v7 + 1);
  if ( v8 )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)v7,
      *((void **)&v7 + 1));
  if ( CallingProcessHandle >= 0 )
  {
    v16 = 0LL;
    LODWORD(v15) = 0;
    v18 = v17;
    *(_QWORD *)&v7 = &v18;
    *((_QWORD *)&v7 + 1) = &v15;
    v11 = off_180462C10;
    v12 = v7;
    v13 = &v11;
    v4 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           (LPVOID *)&v16,
           (__int64)v10);
    CallingProcessHandle = v4;
    if ( v4 >= 0 )
    {
      v5 = 0LL;
      *(_QWORD *)this = v16;
      CallingProcessHandle = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF2,
        (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
        (const char *)(unsigned int)v4);
      v5 = v16;
    }
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v15 = v17;
    v16 = CloseHandle;
    wistd::invoke<int (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v16, &v15);
  }
  return (unsigned int)CallingProcessHandle;
}
