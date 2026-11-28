/*
 * XREFs of ?ConvertScenarioDbObjectTypeToDeleteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x1800D1C9C
 * Callers:
 *     ?DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x1800D1BA0 (-DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x1800D0DC8 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x1800D19C0 (-IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x1800D19DC (-IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x1800D1B28 (-IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToDeleteQuery(
        __int64 a1,
        char *a2,
        unsigned __int16 a3)
{
  char *v3; // r9
  unsigned __int16 v5; // dx
  __int64 v6; // rcx
  __int16 v7; // ax
  unsigned __int16 v8; // dx
  __int64 v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  __int16 v12; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  if ( a3 == 1 )
  {
    *(_WORD *)a2 = 4;
  }
  else
  {
    if ( Microsoft::Diagnostics::ScenariosSqliteTable::IsTrigger(a1, a3) )
    {
      v7 = 11;
    }
    else if ( Microsoft::Diagnostics::ScenariosSqliteTable::IsFilter(v6, v5) )
    {
      v7 = 18;
    }
    else if ( Microsoft::Diagnostics::ScenariosSqliteTable::IsAction(v9, v8) )
    {
      v7 = 25;
    }
    else if ( v12 == 41 )
    {
      v7 = 32;
    }
    else if ( v12 == 42 )
    {
      v7 = 39;
    }
    else
    {
      if ( !Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v11, v10) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x383,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          v3);
        JUMPOUT(0x1800D1D35LL);
      }
      v7 = 46;
    }
    *(_WORD *)v3 = v7;
  }
  return v3;
}
