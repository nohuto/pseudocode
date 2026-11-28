/*
 * XREFs of ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x180051544
 * Callers:
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180041280 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 *     ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x1800D0180 (-SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScena.c)
 *     ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1800D0FE0 (-SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScena.c)
 *     ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1800D13E0 (-SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObject.c)
 *     ?DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z @ 0x1801F6A80 (-DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z.c)
 * Callees:
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x180051B24 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180052E00 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x1800D0BD8 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  struct _Mtx_internal_imp_t *v5; // rsi
  int v6; // eax
  __int64 v7; // rcx
  unsigned __int16 v8; // ax
  __int64 *v9; // rdx
  __int64 *v10; // r9
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  unsigned __int16 v20; // r8
  const char *v21; // r9
  _BYTE v22[8]; // [rsp+30h] [rbp-48h] BYREF
  std::_Ref_count_base *v23; // [rsp+38h] [rbp-40h]
  _BYTE v24[8]; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v25; // [rsp+50h] [rbp-28h]
  char v26; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v28; // [rsp+90h] [rbp+18h] BYREF

  v28 = a3;
  v3 = a2;
  v5 = (struct _Mtx_internal_imp_t *)(a1 + 192);
  v6 = _Mtx_lock((_Mtx_t)(a1 + 192));
  if ( v6 )
  {
    std::_Throw_C_error(v6);
    goto LABEL_35;
  }
  if ( v3 == 1 )
    goto LABEL_27;
  if ( v3 - 2 <= 2 )
  {
    v8 = 5;
  }
  else
  {
    v8 = 12;
    if ( v3 - 5 > 6 )
    {
      if ( v3 < 0xC )
        goto LABEL_30;
      if ( v3 > 0x28 )
      {
        if ( v3 <= 0x2F )
          goto LABEL_36;
        goto LABEL_30;
      }
      goto LABEL_25;
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v9 = *(__int64 **)(a1 + 272);
      v10 = v9;
      v11 = (__int64 *)v9[1];
      if ( !*((_BYTE *)v11 + 25) )
      {
        do
        {
          if ( *((_WORD *)v11 + 16) >= v8 )
          {
            v10 = v11;
            v11 = (__int64 *)*v11;
          }
          else
          {
            v11 = (__int64 *)v11[2];
          }
        }
        while ( !*((_BYTE *)v11 + 25) );
        if ( v10 != v9 && v8 >= *((_WORD *)v10 + 16) )
          break;
      }
      std::_Xout_of_range("invalid map<K, T> key");
      __debugbreak();
LABEL_27:
      v8 = 0;
    }
    v12 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v10[5], v22, &v28);
    v13 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v12, v24);
    v16 = *(unsigned int *)(v13 + 16);
    if ( (unsigned int)v16 >= *(_DWORD *)(v13 + 20) )
    {
      _o_terminate(v14, v16, v15);
LABEL_41:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2A7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        v21);
      JUMPOUT(0x180051763LL);
    }
    *(_DWORD *)(v13 + 16) = v16 + 1;
    if ( *(_QWORD *)v13 )
      v17 = **(_QWORD **)v13;
    else
      v17 = 0LL;
    LOBYTE(v3) = sqlite3_column_int64(v17) != 0;
    if ( v26 && v25 )
      std::_Ref_count_base::_Decref(v25);
    if ( v23 )
      std::_Ref_count_base::_Decref(v23);
    v18 = _Mtx_unlock(v5);
    if ( !v18 )
      return (unsigned __int8)v3;
LABEL_35:
    std::_Throw_C_error(v18);
LABEL_36:
    if ( v3 <= 0x2D )
    {
LABEL_30:
      if ( v3 == 41 )
      {
        v8 = 26;
      }
      else if ( v3 == 42 )
      {
        v8 = 33;
      }
      else
      {
        if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v7, (unsigned __int16)v3) )
          goto LABEL_41;
        v8 = v20;
      }
    }
    else
    {
LABEL_25:
      v8 = 19;
    }
  }
}
