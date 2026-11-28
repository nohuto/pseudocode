/*
 * XREFs of ?InitDComp@CFilePickerController@@AEAAJXZ @ 0x180330B40
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18033C8C0 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::InitDComp(CFilePickerController *this)
{
  HRESULT v2; // eax
  HRESULT Device3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+68h] [rbp+10h] BYREF
  ID3D11Device *ppDevice; // [rsp+70h] [rbp+18h] BYREF

  ppDevice = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppDevice);
  v2 = D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_HARDWARE, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL);
  if ( v2 >= 0
    || (wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7AB,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v2),
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppDevice),
        Device3 = D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_WARP, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL),
        v4 = Device3,
        Device3 >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 134);
    Device3 = ((__int64 (__fastcall *)(ID3D11Device *, GUID *, char *))ppDevice->lpVtbl->QueryInterface)(
                ppDevice,
                &GUID_77db970f_6276_48ba_ba28_070143b4392c,
                (char *)this + 1072);
    v4 = Device3;
    if ( Device3 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 133);
      Device3 = DCompositionCreateDevice3(
                  *((_QWORD *)this + 134),
                  &GUID_5f4633fe_1e08_4cb8_8c75_ce24333f5602,
                  (char *)this + 1064);
      v4 = Device3;
      if ( Device3 >= 0 )
      {
        v4 = 0;
        goto LABEL_10;
      }
      v5 = 1981LL;
    }
    else
    {
      v5 = 1977LL;
    }
  }
  else
  {
    v5 = 1974LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)Device3);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppDevice);
  return v4;
}
