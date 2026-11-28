/*
 * XREFs of ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_N2@Z @ 0x1801CD2E4
 * Callers:
 *     ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_N@Z @ 0x1801CD230 (-GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1801C0158 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1801CBD58 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_J@Z @ 0x1801CC5D8 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetIsSupportedUsersMultiple(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        wchar_t *a2,
        bool *a3,
        bool *a4)
{
  int v7; // eax
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // rdx
  __int128 v12; // [rsp+38h] [rbp-19h] BYREF
  __int64 v13; // [rsp+48h] [rbp-9h]
  __int64 v14; // [rsp+50h] [rbp-1h]
  __int64 v15; // [rsp+58h] [rbp+7h]
  __int64 v16; // [rsp+60h] [rbp+Fh]
  __int64 v17; // [rsp+68h] [rbp+17h]
  __int64 v18; // [rsp+70h] [rbp+1Fh]
  __int128 v19; // [rsp+78h] [rbp+27h]
  int v20; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  __int64 v22; // [rsp+C8h] [rbp+77h] BYREF

  *a3 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  *a4 = 0;
  v22 = 0LL;
  v7 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(a1, a2, &v22);
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 901LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v7);
    goto LABEL_8;
  }
  if ( v22 )
  {
    v7 = StateRepository::Cache::Entity::Package_NoThrow::Get(a1, v22, v8, (__int64)&v12, a4);
    v9 = v7;
    if ( v7 < 0 )
    {
      v10 = 904LL;
      goto LABEL_3;
    }
  }
  v9 = 0;
LABEL_8:
  if ( v9 >= 0 )
  {
    if ( *a4 )
      *a3 = HIBYTE(v14) & 1;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x450,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v9);
  }
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v12);
  return (unsigned int)v9;
}
