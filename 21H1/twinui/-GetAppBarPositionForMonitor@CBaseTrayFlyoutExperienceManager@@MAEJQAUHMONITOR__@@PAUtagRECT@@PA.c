/*
 * XREFs of ?GetAppBarPositionForMonitor@CBaseTrayFlyoutExperienceManager@@MAEJQAUHMONITOR__@@PAUtagRECT@@PAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x10258370
 * Callers:
 *     ?GetAppBarPositionForMonitor@CharmsBarStyleFlyoutExperienceManager@@EAEJQAUHMONITOR__@@PAUtagRECT@@PAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x102584C0 (-GetAppBarPositionForMonitor@CharmsBarStyleFlyoutExperienceManager@@EAEJQAUHMONITOR__@@PAUtagREC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::GetAppBarPositionForMonitor(
        CBaseTrayFlyoutExperienceManager *this,
        HMONITOR a2,
        LPRECT lprc,
        enum EDGEUI_TRAYSTUCKPLACE *a4)
{
  int v5; // esi
  int v6; // esi
  int (__thiscall *v7)(_DWORD, int, SID *, GUID *, int *); // edi
  void *v8; // eax
  int v9; // esi
  int (__thiscall *v10)(_DWORD, int, HMONITOR, SID *, GUID *, int *); // edi
  int v11; // edx
  unsigned int v13; // [esp+0h] [ebp-24h]
  const char *v14; // [esp+4h] [ebp-20h]
  int v15; // [esp+8h] [ebp-1Ch]
  int v16; // [esp+10h] [ebp-14h] BYREF
  int v17[3]; // [esp+14h] [ebp-10h] BYREF
  int v18; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  *(_DWORD *)a4 = -1;
  if ( SetRectEmpty(lprc) )
  {
    v16 = 0;
    v18 = 0;
    v6 = *((_DWORD *)this + 68);
    v7 = *(int (__thiscall **)(_DWORD, int, SID *, GUID *, int *))(*(_DWORD *)v6 + 12);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
    v8 = (void *)v7(v7, v6, &SID_IImmersiveMonitorService, &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v16);
    v5 = (int)v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        649,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v8,
        v13,
        v14,
        v15);
LABEL_14:
      v18 = -1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
      return v5;
    }
    v17[0] = 0;
    LOBYTE(v18) = 1;
    v9 = v16;
    v10 = *(int (__thiscall **)(_DWORD, int, HMONITOR, SID *, GUID *, int *))(*(_DWORD *)v16 + 36);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
    v5 = v10(v10, v9, a2, &SID_EdgeUi, &_GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, v17);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, int, enum EDGEUI_TRAYSTUCKPLACE *))(*(_DWORD *)v17[0] + 40))(
             *(_DWORD *)(*(_DWORD *)v17[0] + 40),
             v17[0],
             a4);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, int, LPRECT))(*(_DWORD *)v17[0] + 84))(
               *(_DWORD *)(*(_DWORD *)v17[0] + 84),
               v17[0],
               lprc);
        if ( v5 >= 0 )
        {
          v5 = 0;
          goto LABEL_13;
        }
        v11 = 655;
      }
      else
      {
        v11 = 654;
      }
    }
    else
    {
      v11 = 652;
    }
    wil::details::in1diag3::Return_Hr(
      v11,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (void *)v5,
      v13,
      v14,
      v15);
LABEL_13:
    LOBYTE(v18) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
    goto LABEL_14;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    646,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    (void *)0x80070057,
    v13,
    v14,
    v15);
  return v5;
}
