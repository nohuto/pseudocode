/*
 * XREFs of ?Execute@AvailableNetworksExperienceFlow@@UAGJXZ @ 0x10357C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10357803 (--$As@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectabl.c)
 */

int __stdcall AvailableNetworksExperienceFlow::Execute(AvailableNetworksExperienceFlow *this)
{
  void *v1; // eax
  int v2; // esi
  LPVOID v3; // edi
  void *v4; // eax
  int v5; // edi
  void *v6; // eax
  int v7; // eax
  HMONITOR v8; // edx
  int v9; // ebx
  int v10; // ecx
  int v11; // eax
  int v13; // [esp+20h] [ebp-74h]
  void *v14; // [esp+28h] [ebp-6Ch]
  unsigned int v15; // [esp+2Ch] [ebp-68h]
  const char *v16; // [esp+30h] [ebp-64h]
  int v17; // [esp+34h] [ebp-60h]
  CHostExperienceManager *StackCookie; // [esp+38h] [ebp-5Ch] BYREF
  int StackCookie_4; // [esp+3Ch] [ebp-58h] BYREF
  LPVOID ppv; // [esp+40h] [ebp-54h] BYREF
  int *v21; // [esp+44h] [ebp-50h] BYREF
  float right; // [esp+48h] [ebp-4Ch]
  float bottom; // [esp+4Ch] [ebp-48h]
  HSTRING_HEADER hstringHeader; // [esp+50h] [ebp-44h] BYREF
  int v25; // [esp+64h] [ebp-30h]
  tagMONITORINFO mi; // [esp+68h] [ebp-2Ch] BYREF
  int retaddr; // [esp+98h] [ebp+4h]

  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v1 = (void *)CoCreateInstance(
                 &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0,
                 0x404u,
                 &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 &ppv);
  v2 = (int)v1;
  if ( (int)v1 >= 0 )
  {
    v3 = ppv;
    StackCookie_4 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie_4);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v3 + 12))(
                   *(_DWORD *)(*(_DWORD *)v3 + 12),
                   v3,
                   &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                   &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                   &StackCookie_4);
    v2 = (int)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        31,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
        v4,
        v15,
        v16,
        v17);
LABEL_19:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie_4);
      goto LABEL_20;
    }
    v5 = StackCookie_4;
    StackCookie = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&StackCookie);
    v25 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.NetworkFlyout",
      0x2Fu,
      0x2Eu);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager **))(*(_DWORD *)v5 + 24))(
                   *(_DWORD *)(*(_DWORD *)v5 + 24),
                   v5,
                   v25,
                   &StackCookie);
    v2 = (int)v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        34,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
        v6,
        v15,
        v16,
        v17);
LABEL_18:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&StackCookie);
      goto LABEL_19;
    }
    v21 = 0;
    v7 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::INetworkFlyoutExperienceManager>(
           &StackCookie,
           (int *)&v21);
    v2 = v7;
    if ( v7 >= 0 )
    {
      v8 = MonitorFromPoint(0LL, 0);
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 0x24u);
      GetMonitorInfoW(v8, &mi);
      right = (float)mi.rcWork.right;
      bottom = (float)mi.rcWork.bottom;
      if ( mi.rcWork.top <= mi.rcMonitor.top )
      {
        if ( mi.rcWork.left > mi.rcMonitor.left )
          right = (float)mi.rcWork.left;
      }
      else
      {
        bottom = (float)mi.rcWork.top;
      }
      *(float *)&hstringHeader.Reserved.Reserved1 = right;
      v9 = *v21;
      *(float *)&hstringHeader.Reserved.Reserved2[4] = bottom;
      v10 = *(_DWORD *)(v9 + 24);
      *(float *)&hstringHeader.Reserved.Reserved2[8] = 0.0;
      *(float *)&hstringHeader.Reserved.Reserved2[12] = 0.0;
      v11 = (*(int (__thiscall **)(int, int *, float, float, _DWORD, _DWORD, _DWORD, _DWORD))(v9 + 24))(
              v10,
              v21,
              COERCE_FLOAT(LODWORD(right)),
              COERCE_FLOAT(LODWORD(bottom)),
              0.0,
              0.0,
              0,
              0);
      v2 = v11;
      if ( v11 >= 0 )
      {
        v2 = 0;
        goto LABEL_17;
      }
      v14 = (void *)v11;
      v13 = 67;
    }
    else
    {
      v14 = (void *)v7;
      v13 = 37;
    }
    wil::details::in1diag3::Return_Hr(
      v13,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
      v14,
      v15,
      v16,
      v17);
LABEL_17:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    28,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
    v1,
    v15,
    v16,
    v17);
LABEL_20:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v2;
}
