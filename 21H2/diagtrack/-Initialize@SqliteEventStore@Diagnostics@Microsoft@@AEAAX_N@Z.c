/*
 * XREFs of ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18011D5D4
 * Callers:
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1800A4C44 (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x18011D280 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058B64 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18011D738 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUOptions@012@@Z @ 0x18011DA38 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ??4?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011DDA4 (--4-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18011DDD4 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ??R?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801F5FF8 (--R-$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnosti.c)
 *     ??_GSqliteTable@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1802764CC (--_GSqliteTable@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180276B28 (-SetLockingModeExclusive@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::Initialize(
        Microsoft::Diagnostics::SqliteEventStore *this,
        char a2)
{
  Microsoft::Diagnostics::SqliteTable *v3; // rax
  _QWORD *v4; // rdx
  Microsoft::Diagnostics::SqlConnection **v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rax
  Microsoft::Diagnostics::SqliteTable *v8; // rbx
  Microsoft::Diagnostics::SqliteTable **v9; // rdx
  Microsoft::Diagnostics::SqliteTable *v10; // rcx
  unsigned __int128 v11; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::Diagnostics::SqliteTable *v12; // [rsp+70h] [rbp+20h] BYREF
  char v13; // [rsp+78h] [rbp+28h] BYREF
  __int16 v14; // [rsp+79h] [rbp+29h]
  char v15; // [rsp+7Bh] [rbp+2Bh]

  v14 = 0;
  v15 = 0;
  v13 = a2;
  v3 = (Microsoft::Diagnostics::SqliteTable *)operator new(0x40uLL);
  v12 = v3;
  v4 = (_QWORD *)((char *)this + 112);
  if ( *((_QWORD *)this + 17) >= 8uLL )
    v4 = (_QWORD *)*v4;
  v11 = __PAIR128__(*((_QWORD *)this + 16), (unsigned __int64)v4);
  v12 = (Microsoft::Diagnostics::SqliteTable *)Microsoft::Diagnostics::SqlConnection::SqlConnection(v3, &v11, &v13);
  v5 = (Microsoft::Diagnostics::SqlConnection **)((char *)this + 96);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=((char *)this + 96, &v12);
  if ( v12 )
    std::default_delete<Microsoft::Diagnostics::SqlConnection>::operator()(v6, v12);
  v12 = (Microsoft::Diagnostics::SqliteTable *)operator new(0x80uLL);
  v7 = Microsoft::Diagnostics::SqliteTable::SqliteTable(
         v12,
         *((_DWORD *)this + 37),
         *((_DWORD *)this + 38),
         *((_DWORD *)this + 39),
         (__int64)this + 160);
  v8 = (Microsoft::Diagnostics::SqliteTable *)v7;
  v9 = (Microsoft::Diagnostics::SqliteTable **)((char *)this + 104);
  if ( (Microsoft::Diagnostics::SqliteTable **)((char *)this + 104) != &v12 )
  {
    v8 = 0LL;
    v10 = *v9;
    *v9 = (Microsoft::Diagnostics::SqliteTable *)v7;
    if ( !v10 )
      goto LABEL_10;
    Microsoft::Diagnostics::SqliteTable::`scalar deleting destructor'(v10, (unsigned int)v9);
    v7 = 0LL;
  }
  if ( v7 )
    Microsoft::Diagnostics::SqliteTable::`scalar deleting destructor'(v8, (unsigned int)v9);
LABEL_10:
  v11 = *(_OWORD *)&off_1802DF048;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)&v11) )
    Microsoft::Diagnostics::SqlConnection::SetLockingModeExclusive(*v5);
  Microsoft::Diagnostics::SqlConnection::SetWalMode(*v5, 0x100000u, 0x100u);
  Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize((Microsoft::Diagnostics::SqlConnection **)this);
}
