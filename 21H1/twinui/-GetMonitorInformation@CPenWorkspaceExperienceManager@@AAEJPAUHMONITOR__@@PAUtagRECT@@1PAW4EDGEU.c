/*
 * XREFs of ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AAEJPAUHMONITOR__@@PAUtagRECT@@1PAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x10250BF9
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025438C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250891 (-EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 */

int __thiscall CPenWorkspaceExperienceManager::GetMonitorInformation(
        CPenWorkspaceExperienceManager *this,
        HMONITOR a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        enum EDGEUI_TRAYSTUCKPLACE *a5)
{
  void *v6; // eax
  int v7; // esi
  int v8; // esi
  int (__thiscall *v9)(_DWORD, int, SID *, GUID *, int *); // edi
  void *v10; // eax
  int v11; // esi
  int (__thiscall *v12)(_DWORD, int, HMONITOR, SID *, GUID *, int *); // edi
  int v13; // edx
  unsigned int v15; // [esp+0h] [ebp-60h]
  const char *v16; // [esp+4h] [ebp-5Ch]
  int v17; // [esp+8h] [ebp-58h]
  int v18; // [esp+20h] [ebp-40h] BYREF
  int v19; // [esp+24h] [ebp-3Ch] BYREF
  tagMONITORINFO mi; // [esp+28h] [ebp-38h] BYREF
  int v21; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  v6 = CPenWorkspaceExperienceManager::EnsureImmersiveShell(this);
  v7 = (int)v6;
  if ( (int)v6 >= 0 )
  {
    v18 = 0;
    v21 = 0;
    v8 = *((_DWORD *)this + 104);
    v9 = *(int (__thiscall **)(_DWORD, int, SID *, GUID *, int *))(*(_DWORD *)v8 + 12);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v18);
    v10 = (void *)v9(v9, v8, &SID_IImmersiveMonitorService, &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v18);
    v7 = (int)v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2292,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v10,
        v15,
        v16,
        v17);
LABEL_14:
      v21 = -1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v18);
      return v7;
    }
    v19 = 0;
    LOBYTE(v21) = 1;
    v11 = v18;
    v12 = *(int (__thiscall **)(_DWORD, int, HMONITOR, SID *, GUID *, int *))(*(_DWORD *)v18 + 36);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    v7 = v12(v12, v11, a2, &SID_EdgeUi, &_GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, &v19);
    if ( v7 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, int, enum EDGEUI_TRAYSTUCKPLACE *))(*(_DWORD *)v19 + 40))(
             *(_DWORD *)(*(_DWORD *)v19 + 40),
             v19,
             a5);
      if ( v7 >= 0 )
      {
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 0x24u);
        if ( GetMonitorInfoW(a2, &mi) )
        {
          *a3 = mi.rcMonitor;
          *a4 = mi.rcWork;
          *(RECT *)((char *)this + 360) = mi.rcWork;
          *(RECT *)((char *)this + 376) = mi.rcMonitor;
          v7 = 0;
          goto LABEL_13;
        }
        v7 = -2147418113;
        v13 = 2298;
      }
      else
      {
        v13 = 2295;
      }
    }
    else
    {
      v13 = 2294;
    }
    wil::details::in1diag3::Return_Hr(
      v13,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (void *)v7,
      v15,
      v16,
      v17);
LABEL_13:
    LOBYTE(v21) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    2290,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v6,
    v15,
    v16,
    v17);
  return v7;
}
