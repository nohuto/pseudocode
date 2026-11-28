/*
 * XREFs of ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180146FC4
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800FE6EC (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800FF3C0 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ??4UserInformation@UserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180147080 (--4UserInformation@UserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@0AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801470CC (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::RemoveUser(
        Microsoft::Diagnostics::UserManager *this,
        int a2,
        __int64 a3)
{
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rbp
  _QWORD *v5; // rdi
  _QWORD *i; // rbx
  _QWORD *j; // rsi
  _QWORD *v8; // rsi

  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  v5 = (_QWORD *)*((_QWORD *)Session + 2);
  for ( i = (_QWORD *)*((_QWORD *)Session + 1); i != v5 && *i != a3; i += 10 )
    ;
  if ( i != v5 )
  {
    for ( j = i + 10; j != v5; j += 10 )
    {
      if ( *j != a3 )
      {
        Microsoft::Diagnostics::UserManager::UserInformation::operator=(i, j);
        i += 10;
      }
    }
  }
  v8 = (_QWORD *)*((_QWORD *)Session + 2);
  if ( v5 != v8 )
  {
    do
    {
      Microsoft::Diagnostics::UserManager::UserInformation::operator=(i, v5);
      i += 10;
      v5 += 10;
    }
    while ( v5 != v8 );
    v8 = (_QWORD *)*((_QWORD *)Session + 2);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(i, v8);
  *((_QWORD *)Session + 2) = i;
}
