/*
 * XREFs of ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_N@Z @ 0x1801CD230
 * Callers:
 *     ?IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x1801CE7FC (-IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_N2@Z @ 0x1801CD2E4 (-GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThro.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetIsEffectiveSupportedUsersMultiple(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const wchar_t *a2,
        bool *a3)
{
  int IsSupportedUsersMultiple; // edi
  __int64 v7; // rdx
  bool v9; // [rsp+20h] [rbp-18h] BYREF
  _DWORD v10[5]; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v12; // [rsp+58h] [rbp+20h] BYREF

  v10[0] = 0;
  IsSupportedUsersMultiple = CouldMultiUserAppsBehaviorBePossibleForPackage(a2, v10);
  if ( IsSupportedUsersMultiple < 0 )
  {
    v7 = 1121LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)IsSupportedUsersMultiple);
    return (unsigned int)IsSupportedUsersMultiple;
  }
  if ( v10[0] )
  {
    v12 = 0;
    v9 = 0;
    IsSupportedUsersMultiple = StateRepository::Cache::Entity::Package_NoThrow::GetIsSupportedUsersMultiple(
                                 a1,
                                 a2,
                                 &v12,
                                 &v9);
    if ( IsSupportedUsersMultiple < 0 )
    {
      v7 = 1126LL;
      goto LABEL_3;
    }
    *a3 = v12;
  }
  else
  {
    *a3 = 0;
  }
  return 0LL;
}
