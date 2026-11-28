/*
 * XREFs of ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18002EA74
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18002E468 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002ECC4 (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800FE9EC (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     _lambda_e8362dae4575a8eb6b368273b5c13ce1_::operator() @ 0x1801806C8 (_lambda_e8362dae4575a8eb6b368273b5c13ce1_--operator().c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018091C (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_f68f2b7f59eefd4f4b4256d0061dafd7__void_unsigned_long_::_Do_call @ 0x180182CA0 (std--_Func_impl_no_alloc__lambda_f68f2b7f59eefd4f4b4256d0061dafd7__void_unsigned_long_--_Do_call.c)
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801F0480 (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     _lambda_2b697c43f14a21c8795815d87f4bf2ce_::operator() @ 0x180272C18 (_lambda_2b697c43f14a21c8795815d87f4bf2ce_--operator().c)
 *     _lambda_7456c7da10d9607ea75dd8c6afa39633_::operator() @ 0x180272EB4 (_lambda_7456c7da10d9607ea75dd8c6afa39633_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18017F9B4 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180182E50 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetUserSidForSession(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // rsi
  __int64 v6; // rbx
  std::_Mutex_base *v7; // rbp
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 i; // rbx
  _QWORD *j; // rax
  __int64 v13; // rcx
  void *v14; // rax
  void **v15; // rsi
  __int64 v16; // rcx
  void *v17; // rax
  __int64 v19; // [rsp+20h] [rbp-48h]
  int v20; // [rsp+30h] [rbp-38h] BYREF
  __int128 v21; // [rsp+38h] [rbp-30h] BYREF
  __int64 v22; // [rsp+48h] [rbp-20h]
  char v23; // [rsp+70h] [rbp+8h] BYREF

  v4 = a3;
  v6 = a1;
  v7 = (std::_Mutex_base *)(a1 + 8);
  v19 = a1 + 8;
  v8 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
  }
  else
  {
    if ( (_DWORD)v4 == -1 )
    {
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 0LL;
      v3 = qword_180390BF0;
      v15 = &Src;
      if ( (unsigned __int64)qword_180390BF8 >= 8 )
        v15 = (void **)Src;
      v6 = 7LL;
      if ( (unsigned __int64)qword_180390BF0 < 8 )
      {
        *(_OWORD *)a2 = *(_OWORD *)v15;
      }
      else
      {
        v6 = qword_180390BF0 | 7;
        if ( (qword_180390BF0 | 7uLL) > 0x7FFFFFFFFFFFFFFELL )
          v6 = 0x7FFFFFFFFFFFFFFELL;
        v16 = 2 * (v6 + 1);
        if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
          v16 = -1LL;
        v17 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v16);
        *(_QWORD *)a2 = v17;
        memcpy_0(v17, v15, 2 * v3 + 2);
      }
      goto LABEL_20;
    }
    v9 = *(_QWORD *)(v6 + 264);
    v10 = v6 + 256;
    for ( i = *(_QWORD *)(v6 + 256); i != v9 && *(_DWORD *)i != (_DWORD)v4; i += 32LL )
      ;
    if ( i == v9 )
    {
      v20 = v4;
      v21 = 0LL;
      v22 = 0LL;
      i = *(_QWORD *)((__int64 (__fastcall *)(__int64, char *, __int64, int *, __int64, char))std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>)(
                       v10,
                       &v23,
                       v9,
                       &v20,
                       v19,
                       1);
      std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v21);
    }
    for ( j = *(_QWORD **)(i + 8); ; j += 10 )
    {
      if ( j == *(_QWORD **)(i + 16) )
      {
        std::wstring::wstring(a2, (__int64)&Src);
        std::_Mutex_base::unlock(v7);
        return a2;
      }
      if ( j[3] )
        break;
    }
    v4 = (unsigned __int64)(j + 1);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    v3 = j[3];
    if ( j[4] >= 8uLL )
      v4 = *(_QWORD *)v4;
    v6 = 7LL;
    if ( v3 >= 8 )
    {
      v6 = v3 | 7;
      if ( (v3 | 7) > 0x7FFFFFFFFFFFFFFELL )
        v6 = 0x7FFFFFFFFFFFFFFELL;
      v13 = 2 * (v6 + 1);
      if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        v13 = -1LL;
      v14 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
      *(_QWORD *)a2 = v14;
      memcpy_0(v14, (const void *)v4, 2 * v3 + 2);
      goto LABEL_20;
    }
  }
  *(_OWORD *)a2 = *(_OWORD *)v4;
LABEL_20:
  *(_QWORD *)(a2 + 16) = v3;
  *(_QWORD *)(a2 + 24) = v6;
  std::_Mutex_base::unlock(v7);
  return a2;
}
