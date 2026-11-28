/*
 * XREFs of ?StartConnection@MiracastConnection@@QAEX_N@Z @ 0x103721A6
 * Callers:
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UAGJPBG_NPAPAUIMiracastConnection@@@Z @ 0x103722B0 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UAGJPBG_NPAPAUIMiracastConnection@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x102083EE (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     ?SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z @ 0x1033C2D8 (-SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z.c)
 *     DoesMiracastDeviceStatusIndicateSuccess @ 0x103713FA (DoesMiracastDeviceStatusIndicateSuccess.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CG?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1037159C (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CG-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionError@@@Z @ 0x10372670 (-TransitionToErrorStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionError@@@Z.c)
 *     _WPP_SF_qS@24 @ 0x10372E93 (_WPP_SF_qS@24.c)
 *     _StartMiracastDisplayDeviceWithActivityId@28 @ 0x103D3EC3 (_StartMiracastDisplayDeviceWithActivityId@28.c)
 */

void __thiscall MiracastConnection::StartConnection(MiracastConnection *this, bool a2)
{
  int v3; // eax
  int v4; // ecx
  CLSID *p_Buf1; // esi
  unsigned int started; // eax
  int v7; // ecx
  int ConnectionErrorFromDeviceStatus; // eax
  size_t v9; // [esp-4h] [ebp-38h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-34h]
  struct _GUID *v11; // [esp+4h] [ebp-30h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-30h]
  _BYTE v13[16]; // [esp+Ch] [ebp-28h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+1Ch] [ebp-18h] BYREF
  CLSID Buf1; // [esp+20h] [ebp-14h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 56));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qS(0xCu, *((_QWORD *)WPP_GLOBAL_Control + 12), (char)this, *((_DWORD *)this + 11));
  }
  memset(&Buf1, 0, sizeof(Buf1));
  if ( SHRegGetGUID(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10090420,
         &Buf1,
         v10,
         v11) >= 0 )
    SHRegSetString(
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
      HKEY_CURRENT_USER,
      (const WCHAR *)&stru_10090420,
      (BYTE *)&pszDefault,
      (const unsigned __int16 *)HIDWORD(v9),
      v12);
  LODWORD(v9) = 16;
  v3 = memcmp(&Buf1, &GUID_NULL, v9);
  v4 = *((_DWORD *)this + 11);
  if ( v3 )
  {
    p_Buf1 = &Buf1;
  }
  else
  {
    memset(v13, 0, sizeof(v13));
    p_Buf1 = (CLSID *)v13;
  }
  started = StartMiracastDisplayDeviceWithActivityId(
              (wchar_t *)(v4 + 30),
              v4,
              p_Buf1->Data1,
              *(_DWORD *)&p_Buf1->Data2,
              *(_DWORD *)p_Buf1->Data4,
              *(_DWORD *)&p_Buf1->Data4[4]);
  if ( !DoesMiracastDeviceStatusIndicateSuccess(started) )
  {
    ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(v7);
    MiracastConnection::TransitionToErrorStateUnderLock(this, ConnectionErrorFromDeviceStatus);
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
