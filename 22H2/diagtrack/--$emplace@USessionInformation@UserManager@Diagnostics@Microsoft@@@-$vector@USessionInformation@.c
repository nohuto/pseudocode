/*
 * XREFs of ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18017F9B4
 * Callers:
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18001C31C (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18002EA74 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800FF6C0 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18017EDFC (--$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USession.c)
 *     ??$_Move_backward_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@00@Z @ 0x18017F094 (--$_Move_backward_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@@.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180182E50 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  int v7; // ebp
  __int64 v8; // r15
  _QWORD *v9; // rdx
  __int64 v10; // r12
  __int64 v11; // r13
  __int128 v13; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h]

  v6 = a1[1];
  if ( a1[2] == v6 )
  {
    *a2 = std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::SessionInformation>(
            a1,
            a3,
            a4);
  }
  else
  {
    v7 = *(_DWORD *)a4;
    if ( a3 == v6 )
    {
      *(_DWORD *)v6 = v7;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_QWORD *)(v6 + 8) = *(_QWORD *)(a4 + 8);
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(a4 + 16);
      *(_QWORD *)(v6 + 24) = *(_QWORD *)(a4 + 24);
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_QWORD *)(a4 + 24) = 0LL;
      a1[1] += 32LL;
    }
    else
    {
      v8 = *(_QWORD *)(a4 + 8);
      v9 = (_QWORD *)(v6 - 32);
      v10 = *(_QWORD *)(a4 + 16);
      v11 = *(_QWORD *)(a4 + 24);
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_QWORD *)(a4 + 24) = 0LL;
      *(_DWORD *)v6 = *(_DWORD *)(v6 - 32);
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_QWORD *)(v6 + 8) = *(_QWORD *)(v6 - 32 + 8);
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v6 - 32 + 16);
      *(_QWORD *)(v6 + 24) = *(_QWORD *)(v6 - 32 + 24);
      v9[1] = 0LL;
      v9[2] = 0LL;
      v9[3] = 0LL;
      a1[1] += 32LL;
      *(_QWORD *)&v13 = v8;
      *((_QWORD *)&v13 + 1) = v10;
      v14 = v11;
      std::_Move_backward_unchecked<Microsoft::Diagnostics::UserManager::SessionInformation *,Microsoft::Diagnostics::UserManager::SessionInformation *>(
        (_QWORD *)a3,
        (_QWORD *)(v6 - 32),
        v6);
      *(_DWORD *)a3 = v7;
      if ( (__int128 *)(a3 + 8) != &v13 )
      {
        std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(a3 + 8);
        *(_QWORD *)(a3 + 8) = v8;
        v13 = 0LL;
        *(_QWORD *)(a3 + 16) = v10;
        *(_QWORD *)(a3 + 24) = v11;
        v14 = 0LL;
      }
      std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v13);
    }
    *a2 = a3;
  }
  return a2;
}
