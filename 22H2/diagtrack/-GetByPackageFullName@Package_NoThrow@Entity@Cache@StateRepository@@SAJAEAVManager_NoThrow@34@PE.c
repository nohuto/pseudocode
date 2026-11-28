/*
 * XREFs of ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_J@Z @ 0x1801CC5D8
 * Callers:
 *     ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_N2@Z @ 0x1801CD2E4 (-GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThro.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z @ 0x1801C1888 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z.c)
 *     ?OpenIndex@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEB_WAEAVContext_NoThrow@34@AEA_N@Z @ 0x1801CF718 (-OpenIndex@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEB_WAEAVCont.c)
 *     ?reset@?$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheContext@@@Z @ 0x1801D4D8C (-reset@-$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        wchar_t *a2,
        __int64 *a3)
{
  bool v6; // r8
  int v7; // ebx
  bool v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  bool v15[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  char v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+238h] [rbp+138h]
  __int64 v20; // [rsp+240h] [rbp+140h]
  wchar_t *v21; // [rsp+248h] [rbp+148h]
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  *a3 = 0LL;
  memset_0(&v17, 0, 0x208uLL);
  v19 = 0LL;
  v21 = (wchar_t *)&v18;
  v20 = 256LL;
  v7 = StateRepository::Cache::Key_NoThrow::Append(
         (StateRepository::Cache::Key_NoThrow *)&v17,
         (wchar_t *)L"Package\\Index\\PackageFullName\\",
         v6);
  if ( v7 < 0 )
  {
    v9 = 869LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v7);
LABEL_4:
    v10 = v17;
    v17 = 0LL;
    if ( v10 )
      SRCache_Free(v10);
    return (unsigned int)v7;
  }
  v7 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v17, a2, v8);
  if ( v7 < 0 )
  {
    v9 = 870LL;
    goto LABEL_3;
  }
  v16 = 0LL;
  v15[0] = 0;
  v7 = StateRepository::Cache::Entity::Package_NoThrow::OpenIndex(
         a1,
         v21,
         (struct StateRepository::Cache::Context_NoThrow *)&v16,
         v15);
  if ( v7 < 0 )
  {
    v12 = 874LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v7);
    wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>::reset(&v16, 0LL);
    goto LABEL_4;
  }
  if ( v15[0] )
  {
    v13 = SRCacheContext_EnumerateData(v16, 0LL, a3);
    v7 = v13;
    if ( v13 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x248,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)v13);
    if ( v7 < 0 )
    {
      v12 = 877LL;
      goto LABEL_11;
    }
  }
  wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>::reset(&v16, 0LL);
  v14 = v17;
  v17 = 0LL;
  if ( v14 )
    SRCache_Free(v14);
  return 0LL;
}
