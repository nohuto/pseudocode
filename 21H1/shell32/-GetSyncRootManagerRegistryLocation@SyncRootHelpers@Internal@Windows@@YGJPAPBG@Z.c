/*
 * XREFs of ?GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YGJPAPBG@Z @ 0x699863CB
 * Callers:
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJXZ @ 0x69960A05 (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJXZ.c)
 *     ??R_lambda_647f25926e1efa3bbb3940eead9b1d79_@@QBEJXZ @ 0x699858EE (--R_lambda_647f25926e1efa3bbb3940eead9b1d79_@@QBEJXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x6990DD89 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPersistedRegistryLocationAlloc@@YGJPBG0AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x6998634C (-GetPersistedRegistryLocationAlloc@@YGJPBG0AAV-$unique_any_t@V-$unique_storage@U-$resource_polic.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

void *__thiscall Windows::Internal::SyncRootHelpers::GetSyncRootManagerRegistryLocation(int *ecx0)
{
  int v2; // eax
  int v3; // ecx
  void *PersistedRegistryLocationAlloc; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-1Ch]
  int v9; // [esp+8h] [ebp-18h]
  int v10[4]; // [esp+10h] [ebp-10h] BYREF

  *ecx0 = 0;
  v2 = dword_69D45438;
  if ( !dword_69D45438 )
  {
    AcquireSRWLockExclusive(&stru_69D4543C);
    v10[0] = (int)&stru_69D4543C;
    v10[3] = 0;
    if ( !dword_69D45438 )
    {
      PersistedRegistryLocationAlloc = GetPersistedRegistryLocationAlloc(v3);
      v5 = PersistedRegistryLocationAlloc;
      if ( (int)PersistedRegistryLocationAlloc < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
          PersistedRegistryLocationAlloc,
          v7,
          v8,
          v9);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v10);
        return v5;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v10);
    v2 = dword_69D45438;
  }
  *ecx0 = v2;
  return 0;
}
