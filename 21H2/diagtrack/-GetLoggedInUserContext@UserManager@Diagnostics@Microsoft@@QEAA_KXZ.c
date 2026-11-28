/*
 * XREFs of ?GetLoggedInUserContext@UserManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801381F8
 * Callers:
 *     ?GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x180180E70 (-GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetLoggedInUserContext(
        Microsoft::Diagnostics::UserManager *this)
{
  std::_Mutex_base *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rbx

  v2 = (Microsoft::Diagnostics::UserManager *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  v3 = *((_QWORD *)this + 32);
  v4 = *((_QWORD *)this + 33);
  while ( 1 )
  {
    if ( v3 == v4 )
    {
      std::_Mutex_base::unlock(v2);
      return 0LL;
    }
    v6 = *(__int64 **)(v3 + 8);
    if ( v6 != *(__int64 **)(v3 + 16) )
      break;
    v3 += 32LL;
  }
  v7 = *v6;
  std::_Mutex_base::unlock(v2);
  return v7;
}
