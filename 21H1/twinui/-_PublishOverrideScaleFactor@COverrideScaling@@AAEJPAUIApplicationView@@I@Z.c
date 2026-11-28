/*
 * XREFs of ?_PublishOverrideScaleFactor@COverrideScaling@@AAEJPAUIApplicationView@@I@Z @ 0x10300621
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x100A2B40 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UAGJPAUIApplicationView@@W4APPLICATION_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall COverrideScaling::_PublishOverrideScaleFactor(
        COverrideScaling *this,
        struct IApplicationView *a2,
        HANDLE hData)
{
  int v3; // esi
  void *v4; // eax
  void *v5; // esi
  int v6; // edi
  int v7; // edx
  int v8; // edi
  void *v9; // eax
  LPARAM v11; // [esp-18h] [ebp-3Ch]
  unsigned int v12; // [esp+0h] [ebp-24h]
  const char *v13; // [esp+4h] [ebp-20h]
  int v14; // [esp+8h] [ebp-1Ch]
  HWND hWnd; // [esp+Ch] [ebp-18h] BYREF
  HWND v16; // [esp+10h] [ebp-14h] BYREF
  int v17; // [esp+14h] [ebp-10h] BYREF
  int v18; // [esp+18h] [ebp-Ch] BYREF
  int v19; // [esp+1Ch] [ebp-8h] BYREF
  int v20; // [esp+20h] [ebp-4h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v16 = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
  if ( (**(int (__thiscall ***)(_DWORD, struct IApplicationView *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
         &v17) < 0 )
  {
    v18 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v18);
    (**(void (__thiscall ***)(_DWORD, struct IApplicationView *, GUID *, int *))a2)(
      **(_DWORD **)a2,
      a2,
      &_GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
      &v18);
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v18 + 12))(
                   *(_DWORD *)(*(_DWORD *)v18 + 12),
                   v18,
                   &hWnd);
    v5 = v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        206,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        v9,
        v12,
        v13,
        v14);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v18);
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v18);
  }
  else
  {
    v3 = v17;
    v19 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 12))(
                   *(_DWORD *)(*(_DWORD *)v3 + 12),
                   v3,
                   &v19);
    v5 = v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        193,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        v4,
        v12,
        v13,
        v14);
LABEL_13:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
      goto LABEL_21;
    }
    v6 = v19;
    v20 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *))(*(_DWORD *)v6 + 12))(
                   *(_DWORD *)(*(_DWORD *)v6 + 12),
                   v6,
                   0,
                   &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                   &v20);
    if ( (int)v5 < 0 )
    {
      v7 = 196;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        v5,
        v12,
        v13,
        v14);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      goto LABEL_13;
    }
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v20 + 16))(
                   *(_DWORD *)(*(_DWORD *)v20 + 16),
                   v20,
                   &hWnd);
    if ( (int)v5 < 0 )
    {
      v7 = 197;
      goto LABEL_12;
    }
    v8 = v19;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v8 + 12))(
                   *(_DWORD *)(*(_DWORD *)v8 + 12),
                   v8,
                   5,
                   &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                   &v20);
    if ( (int)v5 < 0 )
    {
      v7 = 199;
      goto LABEL_12;
    }
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v20 + 16))(
                   *(_DWORD *)(*(_DWORD *)v20 + 16),
                   v20,
                   &v16);
    if ( (int)v5 < 0 )
    {
      v7 = 200;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  }
  SetPropW(hWnd, L"WindowOverrideScaleFactor", hData);
  RtlPublishWnfStateData(WNF_OVRD_OVERRIDESCALEUPDATED, 0, &hData, 4u, 0);
  if ( v16 )
    PostMessageW(v16, 0x400u, 0LL, v11);
  v5 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
  return v5;
}
