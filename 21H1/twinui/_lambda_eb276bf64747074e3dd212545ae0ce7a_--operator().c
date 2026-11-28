/*
 * XREFs of _lambda_eb276bf64747074e3dd212545ae0ce7a_::operator() @ 0x1013C349
 * Callers:
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ @ 0x10259F71 (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellPositionerManager@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIShellPositionerManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AECFD (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellPositionerManager@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall lambda_eb276bf64747074e3dd212545ae0ce7a_::operator()(_DWORD *this)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, SID *, GUID *, int *); // edi
  int *v4; // eax
  void *v5; // eax
  void *v6; // esi
  HMONITOR v7; // eax
  HMONITOR v8; // ebx
  int v9; // esi
  int (__thiscall *v10)(_DWORD, int, HMONITOR, GUID *, GUID *, int *); // edi
  int *v11; // eax
  int v12; // edx
  unsigned int v14; // [esp+0h] [ebp-28h]
  const char *v15; // [esp+4h] [ebp-24h]
  int v16; // [esp+8h] [ebp-20h]
  int v18; // [esp+14h] [ebp-14h] BYREF
  int v19[3]; // [esp+18h] [ebp-10h] BYREF
  int v20; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v18 = 0;
  v20 = 0;
  v2 = *(_DWORD *)(*this + 272);
  v3 = *(int (__thiscall **)(_DWORD, int, SID *, GUID *, int *))(*(_DWORD *)v2 + 12);
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellPositionerManager>>(&v18);
  v5 = (void *)v3(v3, v2, &SID_IImmersiveMonitorService, &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, v4);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v7 = MonitorFromRect((LPCRECT)(*this + 280), 1u);
    v19[0] = 0;
    v8 = v7;
    LOBYTE(v20) = 1;
    v9 = v18;
    v10 = *(int (__thiscall **)(_DWORD, int, HMONITOR, GUID *, GUID *, int *))(*(_DWORD *)v18 + 36);
    v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(v19);
    v6 = (void *)v10(
                   v10,
                   v9,
                   v8,
                   &_GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   &_GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   v11);
    if ( (int)v6 >= 0 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v19[0] + 36))(
                     *(_DWORD *)(*(_DWORD *)v19[0] + 36),
                     v19[0],
                     this[1]);
      if ( (int)v6 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v12 = 865;
    }
    else
    {
      v12 = 864;
    }
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v6,
      v14,
      v15,
      v16);
LABEL_9:
    LOBYTE(v20) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    858,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    v5,
    v14,
    v15,
    v16);
LABEL_10:
  v20 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v18);
  return v6;
}
