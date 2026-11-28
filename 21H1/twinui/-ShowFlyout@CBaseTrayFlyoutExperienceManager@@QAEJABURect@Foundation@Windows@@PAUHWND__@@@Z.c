/*
 * XREFs of ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QAEJABURect@Foundation@Windows@@PAUHWND__@@@Z @ 0x1013C4CB
 * Callers:
 *     ?ShowFlyout@CNetworkExperienceManager@@UAGJURect@Foundation@Windows@@_K@Z @ 0x10135AE0 (-ShowFlyout@CNetworkExperienceManager@@UAGJURect@Foundation@Windows@@_K@Z.c)
 *     ?ShowFlyout@CTrayClockFlyoutExperienceManager@@UAGJURect@Foundation@Windows@@@Z @ 0x10242620 (-ShowFlyout@CTrayClockFlyoutExperienceManager@@UAGJURect@Foundation@Windows@@@Z.c)
 *     ?ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UAGJURect@Foundation@Windows@@@Z @ 0x10242B10 (-ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UAGJURect@Foundation@Windows@@@Z.c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UAGJXZ @ 0x102433C0 (-ShowFlyout@CDevicesFlowExperienceManager@@UAGJXZ.c)
 *     ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UAGJURect@Foundation@Windows@@@Z @ 0x10247FA0 (-ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UAGJURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IAEJABURect@Foundation@Windows@@@Z @ 0x10259DD1 (-SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IAEJABURect@Foundation@Windows@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 */

void *__thiscall CBaseTrayFlyoutExperienceManager::ShowFlyout(
        CBaseTrayFlyoutExperienceManager *this,
        const struct Windows::Foundation::Rect *a2,
        HWND a3)
{
  _DWORD *v4; // eax
  void *v5; // eax
  void *v6; // edi
  unsigned int v8; // [esp+0h] [ebp-38h]
  const char *v9; // [esp+4h] [ebp-34h]
  int v10; // [esp+8h] [ebp-30h]
  char v11[36]; // [esp+10h] [ebp-28h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  v4 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v4 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v4,
      (unsigned __int8 *)&byte_10056133,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  if ( GetTickCount64() - *((_QWORD *)this + 42) > 0x64 )
  {
    *((_DWORD *)this + 90) = a3;
    v5 = (void *)CBaseTrayFlyoutExperienceManager::SetTrayItemRect(this, a2);
    v6 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        572,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v5,
        v8,
        v9,
        v10);
      return v6;
    }
    CSingleViewShellExperience::Show((char *)this + 40, 4);
  }
  return 0;
}
