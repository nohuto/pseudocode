/*
 * XREFs of ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802452F0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CDE0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _lambda_90e52843d356e70bc9febe64b45bca48_::operator() @ 0x180244D78 (_lambda_90e52843d356e70bc9febe64b45bca48_--operator().c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180244DFC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802456E4 (-WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SevilleTenant::Enable(
        Microsoft::Diagnostics::SevilleTenant *this,
        int a2,
        int a3)
{
  std::_Mutex_base *v6; // rbx
  ULONGLONG TickCount64; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  std::_Mutex_base *v9; // [rsp+40h] [rbp+8h]

  v6 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8);
  v9 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x10000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18033F7FD);
  *((_DWORD *)this + 24) = a2;
  *((_DWORD *)this + 23) = a3;
  Microsoft::Diagnostics::SevilleTenant::WriteBakedInSettingsFile(this);
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::SevilleTenant::BringUpSystems(this);
  SetEvent(*((HANDLE *)xmmword_180392D00 + 11));
  if ( !*((_BYTE *)this + 808) )
  {
    do
    {
      if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)xmmword_180392D00 + 8), 0x4E20u) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
          (const char *)0x800705B4LL);
        JUMPOUT(0x180245422LL);
      }
    }
    while ( *((_QWORD *)xmmword_180392D00 + 66) < TickCount64 );
    v6 = v9;
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *))(*(_QWORD *)this + 56LL))(this);
  lambda_90e52843d356e70bc9febe64b45bca48_::operator()();
  std::_Mutex_base::unlock(v6);
}
