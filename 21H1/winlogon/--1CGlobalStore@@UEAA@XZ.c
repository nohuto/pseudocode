/*
 * XREFs of ??1CGlobalStore@@UEAA@XZ @ 0x14002D63C
 * Callers:
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14002DB70 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14000F5FC (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     NotifyUnloadConfiguration @ 0x14002D830 (NotifyUnloadConfiguration.c)
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x14002DA8C (-FreeWebDialogUri@CGlobalStore@@QEAAXXZ.c)
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x14002DAB4 (-FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14002DAE4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x140061B50 (WPP_SF_S.c)
 */

void __fastcall CGlobalStore::~CGlobalStore(CGlobalStore *this)
{
  HKEY v2; // rcx
  int v3; // ebx
  ULONG v4; // edx
  void *v5; // rcx
  NTSTATUS v6; // esi
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  bool v11; // zf
  NTSTATUS ProtocolStatus; // [rsp+40h] [rbp-30h] BYREF
  PVOID Buffer; // [rsp+48h] [rbp-28h] BYREF
  ULONG ReturnBufferLength; // [rsp+50h] [rbp-20h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+58h] [rbp-18h] BYREF

  *(_QWORD *)this = &CGlobalStore::`vftable';
  v2 = (HKEY)*((_QWORD *)this + 22);
  if ( v2 )
  {
    RegCloseKey(v2);
    *((_QWORD *)this + 22) = 0LL;
  }
  v3 = *((_DWORD *)this + 23);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 21);
    v5 = (void *)*((_QWORD *)this + 8);
    Buffer = 0LL;
    ProtocolStatus = 0;
    ProtocolSubmitBuffer[2] = 1;
    ProtocolSubmitBuffer[0] = 12;
    ProtocolSubmitBuffer[1] = v3;
    v6 = LsaCallAuthenticationPackage(v5, v4, ProtocolSubmitBuffer, 0xCu, &Buffer, &ReturnBufferLength, &ProtocolStatus);
    if ( Buffer )
      LsaFreeReturnBuffer(Buffer);
    if ( v6 >= 0 )
      *((_DWORD *)this + 23) = v3;
  }
  v7 = (void *)*((_QWORD *)this + 8);
  if ( v7 )
  {
    LsaDeregisterLogonProcess(v7);
    *((_QWORD *)this + 8) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 9);
  if ( v8 )
    CloseHandle(v8);
  CGlobalStore::FreeCredentials(this);
  if ( *((_QWORD *)this + 14) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_cbf4ac2199cf305d1104a9f953a848b8_Traceguids);
    }
    UHHeapFree((LPVOID *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
  }
  if ( *((_QWORD *)this + 15) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_cbf4ac2199cf305d1104a9f953a848b8_Traceguids);
    }
    UHHeapFree((LPVOID *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
  }
  CGlobalStore::FreeInternalSwitchUserLogonInfo(
    (HANDLE *)this,
    (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)this + 16);
  CGlobalStore::FreeInternalSwitchUserLogonInfo(
    (HANDLE *)this,
    (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)this + 17);
  CGlobalStore::FreeSwitchUserLogonInfo(this);
  v9 = (void *)*((_QWORD *)this + 19);
  if ( v9 )
  {
    CloseHandle(v9);
    *((_QWORD *)this + 19) = 0LL;
  }
  CGlobalStore::FreeWebDialogUri(this);
  if ( *((_QWORD *)this + 23) )
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
    NotifyUnloadConfiguration((char *)this + 184);
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  }
  v10 = (void *)*((_QWORD *)this + 38);
  if ( v10 )
  {
    DeregisterEventSource(v10);
    *((_QWORD *)this + 38) = 0LL;
  }
  v11 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v11 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
