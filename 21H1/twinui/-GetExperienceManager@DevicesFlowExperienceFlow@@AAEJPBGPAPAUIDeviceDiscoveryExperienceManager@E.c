/*
 * XREFs of ?GetExperienceManager@DevicesFlowExperienceFlow@@AAEJPBGPAPAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x10357601
 * Callers:
 *     ?Execute@DevicesFlowExperienceFlow@@UAGJXZ @ 0x10357320 (-Execute@DevicesFlowExperienceFlow@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall DevicesFlowExperienceFlow::GetExperienceManager(
        DevicesFlowExperienceFlow *this,
        const unsigned __int16 *a2,
        struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **a3)
{
  void *v3; // eax
  void *v4; // esi
  LPVOID v5; // edi
  void *v6; // eax
  int v7; // edi
  int v8; // eax
  void *v9; // eax
  void *v10; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-38h]
  unsigned int v13; // [esp+0h] [ebp-38h]
  unsigned __int16 **v14; // [esp+4h] [ebp-34h]
  const char *v15; // [esp+4h] [ebp-34h]
  int v16; // [esp+8h] [ebp-30h]
  const unsigned __int16 *v17; // [esp+Ch] [ebp-2Ch] BYREF
  LPVOID ppv; // [esp+10h] [ebp-28h] BYREF
  int v19; // [esp+14h] [ebp-24h] BYREF
  CHostExperienceManager *v20; // [esp+18h] [ebp-20h] BYREF
  HSTRING_HEADER v21; // [esp+1Ch] [ebp-1Ch] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  v17 = a2;
  *a3 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v3 = (void *)CoCreateInstance(
                 &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0,
                 0x404u,
                 &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 &ppv);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v19 = 0;
    v5 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v5 + 12))(
                   *(_DWORD *)(*(_DWORD *)v5 + 12),
                   v5,
                   &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                   &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                   &v19);
    v4 = v6;
    if ( (int)v6 >= 0 )
    {
      v20 = 0;
      v7 = v19;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v20);
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (PCWSTR *)&v17, v17, v12, v14);
      v9 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, CHostExperienceManager **))(*(_DWORD *)v7 + 24))(
                     *(_DWORD *)(*(_DWORD *)v7 + 24),
                     v7,
                     *(_DWORD *)(v8 + 20),
                     &v20);
      v4 = v9;
      if ( (int)v9 >= 0 )
      {
        v10 = (void *)(**(int (__thiscall ***)(_DWORD, CHostExperienceManager *, GUID *, struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **))v20)(
                        **(_DWORD **)v20,
                        v20,
                        &_GUID_4f8c32e2_f707_4d00_ad96_edffd27b6b73,
                        a3);
        v4 = v10;
        if ( (int)v10 >= 0 )
          v4 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            74,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
            v10,
            v13,
            v15,
            v16);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          73,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          v9,
          v13,
          v15,
          v16);
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        70,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        v6,
        (unsigned int)v12,
        (const char *)v14,
        v16);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      67,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      v3,
      (unsigned int)v12,
      (const char *)v14,
      v16);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v4;
}
