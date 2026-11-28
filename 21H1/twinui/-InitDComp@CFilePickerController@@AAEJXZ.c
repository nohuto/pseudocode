/*
 * XREFs of ?InitDComp@CFilePickerController@@AAEJXZ @ 0x103326CC
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EAEJXZ @ 0x1033B280 (-v_InitializePicker@CFilePickerController@@EAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CFilePickerController::InitDComp(CFilePickerController *this)
{
  void *v2; // eax
  void *v3; // eax
  void *Device3; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-14h]
  const char *v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+8h] [ebp-Ch]
  D3D_FEATURE_LEVEL pFeatureLevel; // [esp+Ch] [ebp-8h] BYREF
  ID3D11Device *ppDevice; // [esp+10h] [ebp-4h] BYREF
  void *retaddr; // [esp+18h] [ebp+4h]

  ppDevice = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppDevice);
  v2 = (void *)D3D11CreateDevice(0, D3D_DRIVER_TYPE_HARDWARE, 0, 0x20u, 0, 0, 7u, &ppDevice, &pFeatureLevel, 0);
  if ( (int)v2 >= 0
    || (wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          v2,
          v7,
          v8,
          v9),
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppDevice),
        v3 = (void *)D3D11CreateDevice(0, D3D_DRIVER_TYPE_WARP, 0, 0x20u, 0, 0, 7u, &ppDevice, &pFeatureLevel, 0),
        Device3 = v3,
        (int)v3 >= 0) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 159);
    Device3 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(ID3D11Device *, const IID *const, void **), ID3D11Device *, GUID *, char *))ppDevice->lpVtbl->QueryInterface)(
                        ppDevice->lpVtbl->QueryInterface,
                        ppDevice,
                        &_GUID_77db970f_6276_48ba_ba28_070143b4392c,
                        (char *)this + 636);
    if ( (int)Device3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 158);
      Device3 = (void *)DCompositionCreateDevice3(
                          *((_DWORD *)this + 159),
                          &_GUID_5f4633fe_1e08_4cb8_8c75_ce24333f5602,
                          (char *)this + 632);
      if ( (int)Device3 >= 0 )
      {
        Device3 = 0;
        goto LABEL_11;
      }
      v5 = 1981;
    }
    else
    {
      v5 = 1977;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      Device3,
      v7,
      v8,
      v9);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    1974,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v3,
    v7,
    v8,
    v9);
LABEL_11:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppDevice);
  return Device3;
}
