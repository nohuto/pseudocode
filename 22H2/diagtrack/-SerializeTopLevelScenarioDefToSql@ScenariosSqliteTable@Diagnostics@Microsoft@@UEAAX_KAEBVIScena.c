/*
 * XREFs of ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x1800D0370
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180041400 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x1800514A4 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005194C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180052CA8 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180052D60 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180053020 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x1800D02BC (--$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBui.c)
 *     ?ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x1800D186C (-ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScen.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::SerializeTopLevelScenarioDefToSql(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::IScenarioSerializable *a3)
{
  __int64 v5; // r14
  std::_Mutex_base *v6; // rdi
  __int64 v7; // rcx
  __int64 *v8; // rdx
  __int64 *v9; // rbx
  __int64 *v10; // rcx
  int *v11; // rbx
  __int64 v12; // rdx
  void **p_lpMem; // [rsp+30h] [rbp-39h] BYREF
  int v14; // [rsp+38h] [rbp-31h]
  char *v15; // [rsp+50h] [rbp-19h]
  char v16; // [rsp+58h] [rbp-11h]
  void *lpMem; // [rsp+60h] [rbp-9h] BYREF
  int v18; // [rsp+68h] [rbp-1h]
  int v19; // [rsp+6Ch] [rbp+3h]
  char v20; // [rsp+70h] [rbp+7h]
  _QWORD v21[3]; // [rsp+78h] [rbp+Fh] BYREF
  char v22; // [rsp+90h] [rbp+27h]
  __int64 v23; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned __int16 v24; // [rsp+E0h] [rbp+77h] BYREF

  v23 = a2;
  v5 = (**(__int64 (__fastcall ***)(const struct Microsoft::Diagnostics::IScenarioSerializable *))a3)(a3);
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists((__int64)this, 1u, v5) )
  {
    v6 = (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192);
    v15 = (char *)this + 192;
    std::_Mutex_base::lock((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192));
    v16 = 1;
    Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToWriteQuery(v7, &v24, 1LL);
    v8 = (__int64 *)*((_QWORD *)this + 34);
    v9 = v8;
    v10 = (__int64 *)v8[1];
    if ( !*((_BYTE *)v10 + 25) )
      goto LABEL_10;
    do
    {
      std::_Xout_of_range("invalid map<K, T> key");
      __debugbreak();
      while ( !*((_BYTE *)v10 + 25) )
      {
LABEL_10:
        if ( *((_WORD *)v10 + 16) >= v24 )
        {
          v9 = v10;
          v10 = (__int64 *)*v10;
        }
        else
        {
          v10 = (__int64 *)v10[2];
        }
      }
    }
    while ( v9 == v8 || v24 < *((_WORD *)v9 + 16) );
    lpMem = 0LL;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    p_lpMem = &lpMem;
    v14 = 0;
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioSerializable *, void **, void ***, _QWORD))(*(_QWORD *)a3 + 48LL))(
      a3,
      &lpMem,
      &p_lpMem,
      0LL);
    v11 = (int *)v9[5];
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v11);
    Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned __int64 &,JsonBuilder &>(
      (Microsoft::Diagnostics::SqliteStatement *)v11,
      v12,
      (__int64)&v23,
      (__int64 *)&lpMem);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)&p_lpMem,
      *(struct sqlite3_stmt **)v11,
      v11[2]);
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64 **)&p_lpMem, (__int64)v21);
    if ( v22 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&p_lpMem);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    std::_Mutex_base::unlock(v6);
  }
}
