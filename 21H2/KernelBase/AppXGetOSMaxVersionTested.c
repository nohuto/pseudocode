/*
 * XREFs of AppXGetOSMaxVersionTested @ 0x18003D300
 * Callers:
 *     <none>
 * Callees:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000DB2C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18000F59C (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppXGetOSMaxVersionTested(const unsigned __int16 *a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  char v13; // [rsp+40h] [rbp-29h]
  __int128 v14; // [rsp+50h] [rbp-19h] BYREF
  __int64 v15; // [rsp+60h] [rbp-9h]
  __int64 v16; // [rsp+68h] [rbp-1h]
  __int64 v17; // [rsp+70h] [rbp+7h]
  __int64 v18; // [rsp+78h] [rbp+Fh]
  __int64 v19; // [rsp+80h] [rbp+17h]
  __int64 v20; // [rsp+88h] [rbp+1Fh]
  __int128 v21; // [rsp+90h] [rbp+27h]
  int v22; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v24; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+E0h] [rbp+77h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v25 = 0LL;
  v12 = 0LL;
  v13 = 1;
  v4 = SRCacheManager_Open(0LL, &v12);
  if ( v13 )
  {
    v5 = v25;
    v25 = v12;
    if ( v5 )
      SRCacheManager_Close();
  }
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v4);
  else
    v4 = 0;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      493LL,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v15 = 0LL;
    v14 = 0LL;
    v21 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v22 = 0;
    LOBYTE(v24) = 0;
    v6 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v25,
           a1,
           0LL,
           (__int64)&v14,
           &v24);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        500LL,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6);
    }
    else if ( (_BYTE)v24 )
    {
      v4 = 0;
      *a2 = v19;
    }
    else
    {
      v4 = -2147024894;
    }
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow(
      (StateRepository::Cache::Entity::Package_NoThrow *)&v14,
      v7,
      v8,
      v9);
  }
  v10 = v25;
  v25 = 0LL;
  if ( v10 )
    SRCacheManager_Close();
  return (unsigned int)v4;
}
