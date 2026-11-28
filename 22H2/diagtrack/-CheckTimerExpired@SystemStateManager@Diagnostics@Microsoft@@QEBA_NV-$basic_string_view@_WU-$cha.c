/*
 * XREFs of ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F2BA4
 * Callers:
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F288C (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x1800A2720 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800F2C6C (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 *     ??$_Lbound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800F2CF4 (--$_Lbound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_tr_ea_1800F2CF4.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::SystemStateManager::CheckTimerExpired(
        Microsoft::Diagnostics::SystemStateManager *this,
        _OWORD *a2)
{
  std::_Mutex_base *v4; // rbp
  __int64 *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  bool v9; // bl
  int v11[4]; // [rsp+20h] [rbp-38h] BYREF
  char *v12; // [rsp+30h] [rbp-28h]
  char v13; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF

  v4 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8);
  v12 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v13 = 1;
  *(_OWORD *)v11 = *a2;
  v5 = (__int64 *)((char *)this + 88);
  v6 = std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<void>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::_Lbound<std::wstring_view>(
         (char *)this + 88,
         v11);
  v8 = v6;
  if ( v6 == *((_QWORD *)this + 11)
    || (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(v7, v11, v6 + 32) )
  {
    v8 = *v5;
  }
  if ( v8 == *v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5A2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x8007007BLL);
    __debugbreak();
  }
  v15 = 0;
  Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(
    this,
    *(const struct Microsoft::Diagnostics::ConditionalTimer **)(v8 + 64),
    &v15,
    &v16);
  v9 = v15 == 0;
  std::_Mutex_base::unlock(v4);
  return v9;
}
