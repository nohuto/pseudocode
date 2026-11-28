/*
 * XREFs of ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1800FEFBC
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800FE3A0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180006288 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800FF09C (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800FF6C0 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UserManager::HandleSessionConnectEvent(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        char a3)
{
  std::_Mutex_base *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  std::_Mutex_base *v11; // [rsp+30h] [rbp-28h]
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF
  char v13; // [rsp+70h] [rbp+18h] BYREF

  v6 = (Microsoft::Diagnostics::UserManager *)((char *)this + 8);
  v11 = (Microsoft::Diagnostics::UserManager *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  if ( *(_DWORD *)&CallbackContext > 4u
    && (qword_18038A278 & 0x800) != 0
    && (qword_18038A280 & 0x800) == qword_18038A280 )
  {
    v13 = a3;
    v12 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v7,
      byte_180330703,
      v8,
      v9,
      (__int64)&v12,
      (__int64)&v13);
  }
  if ( a3 )
  {
    Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
    if ( *((_QWORD *)Session + 1) != *((_QWORD *)Session + 2) )
      Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, a2);
  }
  else
  {
    if ( a2 == *((_DWORD *)this + 70) )
      Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, 0xFFFFFFFF);
    v6 = v11;
  }
  std::_Mutex_base::unlock(v6);
}
