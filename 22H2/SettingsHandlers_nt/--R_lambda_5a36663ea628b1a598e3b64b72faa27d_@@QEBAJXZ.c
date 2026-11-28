/*
 * XREFs of ??R_lambda_5a36663ea628b1a598e3b64b72faa27d_@@QEBAJXZ @ 0x1801BB00C
 * Callers:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1801BB22C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?close_reset@?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@SAXPEAUHKEY__@@@Z @ 0x180063BD8 (-close_reset@-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral_constan.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1801BBC54 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_5a36663ea628b1a598e3b64b72faa27d_::operator()(bool **a1)
{
  const WCHAR *v2; // rdi
  const WCHAR *v3; // rax
  int v4; // eax
  int v5; // ebx
  unsigned __int32 v6; // eax
  __int64 v7; // rdx
  const wchar_t *v9; // [rsp+60h] [rbp-69h] BYREF
  __int128 v10; // [rsp+68h] [rbp-61h]
  __int64 v11; // [rsp+78h] [rbp-51h]
  _BYTE v12[8]; // [rsp+80h] [rbp-49h] BYREF
  void **v13; // [rsp+88h] [rbp-41h] BYREF
  __int128 v14; // [rsp+90h] [rbp-39h]
  void ***v15; // [rsp+F0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]
  DWORD cSubKeys; // [rsp+138h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+140h] [rbp+77h] BYREF
  const wchar_t *v19; // [rsp+148h] [rbp+7Fh] BYREF

  v11 = -2LL;
  v2 = 0LL;
  v3 = (const WCHAR *)qword_180345F08;
  if ( !qword_180345F08 )
  {
    AcquireSRWLockExclusive(&stru_180345F10);
    if ( !qword_180345F08 )
    {
      v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager";
      v19 = L"FESyncRootManager";
      *(_QWORD *)&v10 = &v19;
      *((_QWORD *)&v10 + 1) = &v9;
      v13 = &wistd::__function::__func<_lambda_e664ca33da6e2184fee4274c0d8dddbf_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
      v14 = v10;
      v15 = &v13;
      v4 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
             &qword_180345F08,
             v12);
      v5 = v4;
      if ( v4 >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
          (const char *)(unsigned int)v4);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
          (const char *)(unsigned int)v5);
        ReleaseSRWLockExclusive(&stru_180345F10);
        goto LABEL_10;
      }
    }
    ReleaseSRWLockExclusive(&stru_180345F10);
    v3 = (const WCHAR *)qword_180345F08;
  }
  v2 = v3;
  v5 = 0;
LABEL_10:
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  hKey = 0LL;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v2, 0, 0x20119u, &hKey);
  if ( v6 )
  {
    v7 = 61LL;
LABEL_16:
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v7,
           (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
           (const char *)v6);
    goto LABEL_18;
  }
  cSubKeys = 0;
  v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( v6 )
  {
    v7 = 65LL;
    goto LABEL_16;
  }
  **a1 = cSubKeys != 0;
  v5 = 0;
LABEL_18:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v5;
}
