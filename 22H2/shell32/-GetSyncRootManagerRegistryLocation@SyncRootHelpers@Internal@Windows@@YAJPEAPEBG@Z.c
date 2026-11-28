/*
 * XREFs of ?GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z @ 0x18008EA90
 * Callers:
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x18000FCFC (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ.c)
 *     ??R_lambda_5a36663ea628b1a598e3b64b72faa27d_@@QEBAJXZ @ 0x18008E980 (--R_lambda_5a36663ea628b1a598e3b64b72faa27d_@@QEBAJXZ.c)
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180090D28 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::SyncRootHelpers::GetSyncRootManagerRegistryLocation(
        Windows::Internal::SyncRootHelpers *this,
        const unsigned __int16 **a2)
{
  __int64 v3; // rax
  int v5; // eax
  int v6; // ebx
  __int128 v7; // [rsp+28h] [rbp-49h]
  _BYTE v8[8]; // [rsp+40h] [rbp-31h] BYREF
  void **v9; // [rsp+48h] [rbp-29h] BYREF
  __int128 v10; // [rsp+50h] [rbp-21h]
  void ***v11; // [rsp+B0h] [rbp+3Fh]
  const wchar_t *v12; // [rsp+B8h] [rbp+47h] BYREF
  const unsigned __int16 *v13; // [rsp+C0h] [rbp+4Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  *(_QWORD *)this = 0LL;
  v3 = qword_180702388;
  if ( qword_180702388 )
    goto LABEL_2;
  AcquireSRWLockExclusive(&stru_180702390);
  if ( qword_180702388 )
    goto LABEL_7;
  v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager";
  v12 = L"FESyncRootManager";
  *(_QWORD *)&v7 = &v12;
  *((_QWORD *)&v7 + 1) = &v13;
  v9 = &wistd::__function::__func<_lambda_e664ca33da6e2184fee4274c0d8dddbf_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v10 = v7;
  v11 = &v9;
  v5 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         &qword_180702388,
         v8);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
      (const char *)(unsigned int)v5,
      (int)&v12);
  else
    v6 = 0;
  if ( v6 >= 0 )
  {
LABEL_7:
    ReleaseSRWLockExclusive(&stru_180702390);
    v3 = qword_180702388;
LABEL_2:
    *(_QWORD *)this = v3;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
    (const char *)(unsigned int)v6,
    v7);
  ReleaseSRWLockExclusive(&stru_180702390);
  return (unsigned int)v6;
}
