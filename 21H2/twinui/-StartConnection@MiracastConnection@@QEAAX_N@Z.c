/*
 * XREFs of ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1803841FC
 * Callers:
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x180384340 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3C2C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801BC5EC (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x18033FEB4 (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180383058 (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x180384814 (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     WPP_SF_qS @ 0x180385330 (WPP_SF_qS.c)
 *     StartMiracastDisplayDeviceWithActivityId @ 0x18040212C (StartMiracastDisplayDeviceWithActivityId.c)
 */

void __fastcall MiracastConnection::StartConnection(MiracastConnection *this)
{
  int v2; // r8d
  __int64 v3; // rax
  wchar_t *v4; // rcx
  CLSID v5; // xmm0
  unsigned int started; // eax
  unsigned int ConnectionErrorFromDeviceStatus; // eax
  _RTL_CRITICAL_SECTION *v8[2]; // [rsp+30h] [rbp-48h] BYREF
  CLSID v9; // [rsp+40h] [rbp-38h]
  CLSID pclsid; // [rsp+50h] [rbp-28h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(v8, (_RTL_CRITICAL_SECTION *)((char *)this + 104));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 12), 12, v2, (_DWORD)this, *((_QWORD *)this + 10));
  }
  pclsid = GUID_NULL;
  if ( SHRegGetGUID(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
         (const WCHAR *)L"MiracastFirstTimePairingCorrelationId",
         &pclsid) >= 0 )
    SHRegSetString(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
      (const WCHAR *)L"MiracastFirstTimePairingCorrelationId",
      (BYTE *)&word_1804A34A3[1]);
  v3 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v3 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
  v4 = (wchar_t *)(*((_QWORD *)this + 10) + 30LL);
  if ( v3 )
    v5 = pclsid;
  else
    v5 = 0LL;
  v9 = v5;
  started = StartMiracastDisplayDeviceWithActivityId(v4);
  if ( started > 2 )
  {
    ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(started);
    MiracastConnection::TransitionToErrorStateUnderLock(this, ConnectionErrorFromDeviceStatus);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v8);
}
