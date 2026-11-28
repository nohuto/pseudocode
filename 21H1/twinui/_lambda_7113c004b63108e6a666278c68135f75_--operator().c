/*
 * XREFs of _lambda_7113c004b63108e6a666278c68135f75_::operator() @ 0x10131428
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_846d7018cc668bb001ee47cb59cc6b58___::Run @ 0x101317A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_846d7018cc668bb001ee47cb59cc6b58___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__stdcall lambda_7113c004b63108e6a666278c68135f75_::operator()(IUnknown *punk, int a2, int a3)
{
  int v3; // esi
  void *ActivationFactory; // eax
  void *v5; // esi
  void *v6; // eax
  int *v7; // eax
  void *Service; // eax
  int v9; // edi
  void *v10; // eax
  unsigned int v12; // [esp+28h] [ebp-58h]
  const char *v13; // [esp+2Ch] [ebp-54h]
  int v14; // [esp+30h] [ebp-50h]
  int v15; // [esp+38h] [ebp-48h] BYREF
  CHostExperienceManager *v16; // [esp+3Ch] [ebp-44h] BYREF
  int v17; // [esp+40h] [ebp-40h] BYREF
  _DWORD **v18; // [esp+44h] [ebp-3Ch] BYREF
  int v19; // [esp+48h] [ebp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+4Ch] [ebp-34h] BYREF
  int v21; // [esp+60h] [ebp-20h]
  HSTRING_HEADER v22; // [esp+64h] [ebp-1Ch] BYREF
  int v23; // [esp+78h] [ebp-8h]
  int retaddr; // [esp+84h] [ebp+4h]

  v18 = 0;
  v21 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.DataTransferManager",
    0x3Au,
    0x39u);
  v3 = v21;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  ActivationFactory = (void *)RoGetActivationFactory(v3, &_GUID_a9da01aa_e00e_4cfe_aa44_2dd932dca3d8, &v18);
  v5 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v17 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    v6 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v18)(
                   **v18,
                   v18,
                   &_GUID_3a3dcd6c_3eab_43dc_bcde_45671ce800c8,
                   &v17);
    v5 = v6;
    if ( (int)v6 >= 0 )
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v17 + 16))(
                     *(_DWORD *)(*(_DWORD *)v17 + 16),
                     v17,
                     a2);
      if ( v5 == (void *)-2147024891 )
      {
        v19 = 0;
        v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v19);
        Service = (void *)IUnknown_QueryService(
                            punk,
                            &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                            &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                            (void **)v7);
        v5 = Service;
        if ( (int)Service >= 0 )
        {
          v16 = 0;
          v9 = v19;
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v16);
          v23 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v22,
            L"Windows.Internal.ShellExperience.SharePicker",
            0x2Du,
            0x2Cu);
          v10 = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager **))(*(_DWORD *)v9 + 24))(
                          *(_DWORD *)(*(_DWORD *)v9 + 24),
                          v9,
                          v23,
                          &v16);
          v5 = v10;
          if ( (int)v10 >= 0 )
          {
            v15 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
            v5 = (void *)(**(int (__thiscall ***)(_DWORD, CHostExperienceManager *, GUID *, int *))v16)(
                           **(_DWORD **)v16,
                           v16,
                           &_GUID_0a57aff4_7ba4_49bf_88f0_b60d42d40a78,
                           &v15);
            if ( (int)v5 >= 0
              && (v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v15 + 28))(
                                 *(_DWORD *)(*(_DWORD *)v15 + 28),
                                 v15,
                                 a2,
                                 a2 >> 31),
                  (int)v5 >= 0) )
            {
              v5 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                140,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
                v5,
                v12,
                v13,
                v14);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              140,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
              v10,
              v12,
              v13,
              v14);
          }
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v16);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            140,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
            Service,
            v12,
            v13,
            v14);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        140,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        v6,
        v12,
        v13,
        v14);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      140,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      ActivationFactory,
      v12,
      v13,
      v14);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  return v5;
}
