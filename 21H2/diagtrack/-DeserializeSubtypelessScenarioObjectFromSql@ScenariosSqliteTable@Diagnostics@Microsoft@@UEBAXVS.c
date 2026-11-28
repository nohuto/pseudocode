/*
 * XREFs of ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x18004FA90
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x180051100 (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x180051B24 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180052E00 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009ACEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x1800D0BD8 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
int __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeSubtypelessScenarioObjectFromSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 *a4)
{
  char v4; // r13
  unsigned __int64 v7; // rbx
  _QWORD *v8; // rsi
  struct _Mtx_internal_imp_t *v9; // r14
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int16 v13; // dx
  unsigned __int16 v14; // ax
  __int64 *v15; // rdx
  __int64 *v16; // r9
  __int64 *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdi
  int v25; // eax
  unsigned __int16 v26; // ax
  __int64 *v27; // rdx
  __int64 *v28; // r9
  __int64 *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int v35; // eax
  SIZE_T v36; // rdi
  HANDLE ProcessHeap; // rax
  void *v38; // rax
  __int64 v39; // rax
  HANDLE v40; // rax
  int result; // eax
  const char *v42; // r9
  unsigned __int16 v43; // cx
  const char *v44; // r9
  unsigned int v45[4]; // [rsp+20h] [rbp-89h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-79h] BYREF
  int v47; // [rsp+38h] [rbp-71h]
  int v48; // [rsp+3Ch] [rbp-6Dh]
  char v49; // [rsp+40h] [rbp-69h]
  __int64 *v50; // [rsp+48h] [rbp-61h] BYREF
  std::_Ref_count_base *v51; // [rsp+50h] [rbp-59h]
  unsigned int v52; // [rsp+58h] [rbp-51h]
  unsigned int v53; // [rsp+5Ch] [rbp-4Dh]
  char v54; // [rsp+60h] [rbp-49h]
  __int64 v55; // [rsp+68h] [rbp-41h]
  char v56; // [rsp+70h] [rbp-39h]
  _BYTE v57[8]; // [rsp+78h] [rbp-31h] BYREF
  std::_Ref_count_base *v58; // [rsp+80h] [rbp-29h]
  _BYTE v59[8]; // [rsp+90h] [rbp-19h] BYREF
  std::_Ref_count_base *v60; // [rsp+98h] [rbp-11h]
  char v61; // [rsp+A8h] [rbp-1h]
  _BYTE v62[8]; // [rsp+B0h] [rbp+7h] BYREF
  std::_Ref_count_base *v63; // [rsp+B8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  __int64 v65; // [rsp+110h] [rbp+67h] BYREF
  __int64 v66; // [rsp+120h] [rbp+77h] BYREF

  v66 = a3;
  v7 = a2;
  v8 = (_QWORD *)a1;
  v9 = (struct _Mtx_internal_imp_t *)(a1 + 192);
  v55 = a1 + 192;
  v56 = 0;
  v10 = _Mtx_lock((_Mtx_t)(a1 + 192));
  if ( v10 )
  {
    std::_Throw_C_error(v10);
    goto LABEL_80;
  }
  v56 = 1;
  v65 = a3;
  *(_QWORD *)v45 = v9;
  LOBYTE(v45[2]) = 0;
  v11 = _Mtx_lock(v9);
  if ( v11 )
  {
LABEL_80:
    std::_Throw_C_error(v11);
    goto LABEL_81;
  }
  LOBYTE(v45[2]) = 1;
  v13 = 42;
  if ( (_DWORD)v7 == 1 )
    goto LABEL_65;
  if ( (unsigned int)(v7 - 2) <= 2 )
  {
    v14 = 5;
    goto LABEL_7;
  }
  if ( (unsigned int)(v7 - 5) <= 6 )
  {
    v14 = 12;
    goto LABEL_7;
  }
  if ( (unsigned int)v7 < 0xC )
    goto LABEL_75;
  if ( (unsigned int)v7 > 0x28 )
  {
    if ( (unsigned int)v7 <= 0x2F )
      goto LABEL_86;
    goto LABEL_75;
  }
LABEL_62:
  v14 = 19;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_7:
      v15 = (__int64 *)v8[34];
      v16 = v15;
      v17 = (__int64 *)v15[1];
      if ( *((_BYTE *)v17 + 25) )
        goto LABEL_64;
      do
      {
        if ( *((_WORD *)v17 + 16) >= v14 )
        {
          v16 = v17;
          v17 = (__int64 *)*v17;
        }
        else
        {
          v17 = (__int64 *)v17[2];
        }
      }
      while ( !*((_BYTE *)v17 + 25) );
      if ( v16 == v15 || v14 < *((_WORD *)v16 + 16) )
        goto LABEL_64;
      v18 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v16[5], v62, &v65);
      v19 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v18, v59);
      v22 = *(unsigned int *)(v19 + 16);
      if ( (unsigned int)v22 >= *(_DWORD *)(v19 + 20) )
        goto LABEL_97;
      *(_DWORD *)(v19 + 16) = v22 + 1;
      if ( *(_QWORD *)v19 )
        v23 = **(_QWORD **)v19;
      else
        v23 = 0LL;
      v24 = sqlite3_column_int64(v23);
      if ( v61 && v60 )
        std::_Ref_count_base::_Decref(v60);
      if ( v63 )
        std::_Ref_count_base::_Decref(v63);
      v25 = _Mtx_unlock(v9);
      if ( v25 )
      {
LABEL_81:
        std::_Throw_C_error(v25);
        goto LABEL_82;
      }
      if ( !v24 )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x4D9,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          (const char *)0x490,
          v45[0]);
        __debugbreak();
      }
      v4 = 3;
      if ( (_DWORD)v7 == 1 )
      {
        v26 = 3;
      }
      else if ( (unsigned int)(v7 - 2) <= 2 )
      {
        v26 = 7;
      }
      else if ( (unsigned int)(v7 - 5) <= 6 )
      {
        v26 = 14;
      }
      else if ( (unsigned int)v7 < 0xC
             || (unsigned int)v7 > 0x28 && ((unsigned int)v7 > 0x2F || (unsigned int)v7 <= 0x2D) )
      {
        if ( (_DWORD)v7 == 41 )
        {
          v26 = 28;
        }
        else if ( (_WORD)v7 == 42 )
        {
          v26 = 35;
        }
        else
        {
          if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(
                                   42LL,
                                   (unsigned __int16)v7) )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x27B,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
              v44);
LABEL_97:
            _o_terminate(v20, v22, v21);
LABEL_98:
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x2A7,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
              v42);
            JUMPOUT(0x180050014LL);
          }
          v26 = v43;
        }
      }
      else
      {
        v26 = 21;
      }
      v27 = (__int64 *)v8[34];
      v28 = v27;
      v29 = (__int64 *)v27[1];
      if ( !*((_BYTE *)v29 + 25) )
      {
        do
        {
          if ( *((_WORD *)v29 + 16) >= v26 )
          {
            v28 = v29;
            v29 = (__int64 *)*v29;
          }
          else
          {
            v29 = (__int64 *)v29[2];
          }
        }
        while ( !*((_BYTE *)v29 + 25) );
        if ( v28 != v27 && v26 >= *((_WORD *)v28 + 16) )
          break;
      }
      std::_Xout_of_range("invalid map<K, T> key");
LABEL_64:
      std::_Xout_of_range("invalid map<K, T> key");
      __debugbreak();
LABEL_65:
      v14 = 0;
    }
    Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v28[5], v57, &v66);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v57, &v50);
    v7 = v52;
    if ( v52 >= v53 )
      goto LABEL_84;
    ++v52;
    if ( v50 )
      v33 = *v50;
    else
      v33 = 0LL;
    v8 = (_QWORD *)sqlite3_column_blob(v33, (unsigned int)v7);
    if ( v50 )
      v34 = *v50;
    else
      v34 = 0LL;
    v35 = sqlite3_column_bytes(v34, (unsigned int)v7);
    v7 = v35;
    if ( !v8 )
    {
LABEL_83:
      if ( v35 )
      {
LABEL_84:
        _o_terminate(v31, v30, v32);
        __debugbreak();
        goto LABEL_85;
      }
    }
    lpMem = 0LL;
    v47 = v7 >> 2;
    v48 = v47;
    v49 = 0;
    if ( !v47 )
      goto LABEL_49;
    v36 = 4LL * (unsigned int)(v7 >> 2);
    ProcessHeap = GetProcessHeap();
    v38 = HeapAlloc(ProcessHeap, 0, v36);
    if ( v38 )
      break;
LABEL_85:
    std::_Xbad_alloc();
LABEL_86:
    if ( (unsigned int)v7 > 0x2D )
      goto LABEL_62;
LABEL_75:
    if ( (_DWORD)v7 == 41 )
    {
      v14 = 26;
    }
    else if ( (_WORD)v7 == v13 )
    {
      v14 = 33;
    }
    else
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v12, (unsigned __int16)v7) )
        goto LABEL_98;
      v14 = (unsigned __int16)v42;
    }
  }
  lpMem = v38;
  memcpy_0(v38, v8, v36);
LABEL_49:
  if ( ((unsigned __int8)v7 & (unsigned __int8)v4) != 0 )
    std::_Xlength_error("cbRawData invalid");
  JsonBuilder::ValidateData((JsonBuilder *)&lpMem);
  v39 = *a4;
  *(_QWORD *)v45 = &lpMem;
  v45[2] = 0;
  (*(void (__fastcall **)(__int64 *, LPVOID *, unsigned int *))(v39 + 40))(a4, &lpMem, v45);
  v7 = (unsigned __int64)lpMem;
  if ( lpMem )
  {
    v40 = GetProcessHeap();
    HeapFree(v40, 0, (LPVOID)v7);
  }
  if ( v54 && v51 )
    std::_Ref_count_base::_Decref(v51);
  if ( v58 )
    std::_Ref_count_base::_Decref(v58);
  result = _Mtx_unlock(v9);
  if ( result )
  {
LABEL_82:
    std::_Throw_C_error(result);
    goto LABEL_83;
  }
  return result;
}
