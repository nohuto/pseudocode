/*
 * XREFs of ?GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z @ 0x18010F528
 * Callers:
 *     AppXGetDevelopmentMode @ 0x18010F850 (AppXGetDevelopmentMode.c)
 * Callees:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000DB2C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18000F59C (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetIsDevelopmentMode(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const unsigned __int16 *a2,
        bool *a3,
        bool *a4)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  __int128 v12; // [rsp+38h] [rbp-9h] BYREF
  __int64 v13; // [rsp+48h] [rbp+7h]
  __int64 v14; // [rsp+50h] [rbp+Fh]
  __int64 v15; // [rsp+58h] [rbp+17h]
  __int64 v16; // [rsp+60h] [rbp+1Fh]
  __int64 v17; // [rsp+68h] [rbp+27h]
  __int64 v18; // [rsp+70h] [rbp+2Fh]
  __int128 v19; // [rsp+78h] [rbp+37h]
  int v20; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  *a3 = 0;
  *a4 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v6 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(a1, a2, 8LL, (__int64)&v12, a4);
  v10 = v6;
  if ( v6 >= 0 )
  {
    if ( *a4 )
      *a3 = BYTE4(v14) & 1;
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x430,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v6);
  }
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow(
    (StateRepository::Cache::Entity::Package_NoThrow *)&v12,
    v7,
    v8,
    v9);
  return v10;
}
