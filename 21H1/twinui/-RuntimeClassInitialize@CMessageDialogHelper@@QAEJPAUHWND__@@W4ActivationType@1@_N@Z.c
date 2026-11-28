/*
 * XREFs of ?RuntimeClassInitialize@CMessageDialogHelper@@QAEJPAUHWND__@@W4ActivationType@1@_N@Z @ 0x102C6C47
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YGJPAPAVCMessageDialogHelper@@AAPAUHWND__@@$$QAW4ActivationType@3@@Z @ 0x102C6648 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Micr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??4?$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101A1460 (--4-$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

HRESULT __thiscall CMessageDialogHelper::RuntimeClassInitialize(int *this, int a2, int a3, int a4)
{
  HRESULT ActivationFactory; // edi
  int v5; // esi
  int v6; // esi
  LPVOID v7; // edi
  int v10; // [esp+10h] [ebp-2Ch] BYREF
  LPVOID ppv; // [esp+14h] [ebp-28h] BYREF
  _DWORD **v12; // [esp+18h] [ebp-24h] BYREF
  int v13; // [esp+1Ch] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+20h] [ebp-1Ch] BYREF
  int v15; // [esp+34h] [ebp-8h]

  ActivationFactory = -2147418113;
  ppv = 0;
  if ( a3 == 1 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    ActivationFactory = CoCreateInstance(
                          &CLSID_IsolatedMessageDialogFactory,
                          0,
                          4u,
                          &_GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2,
                          &ppv);
  }
  if ( !a3 || ActivationFactory == -2147221164 )
  {
    v15 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Popups.MessageDialog",
      0x20u,
      0x1Fu);
    v5 = v15;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    ActivationFactory = RoGetActivationFactory(v5, &_GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2, &ppv);
  }
  if ( ActivationFactory >= 0 )
  {
    v12 = 0;
    v10 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    if ( (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_b83e0e2f_5dfd_4492_acb4_e96c848b6fab,
           &v10) >= 0
      && (v6 = v10) != 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
      ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD, _DWORD ***))(*(_DWORD *)v6 + 24))(
                            *(_DWORD *)(*(_DWORD *)v6 + 24),
                            v6,
                            a2,
                            0,
                            0,
                            &v12);
    }
    else
    {
      v7 = ppv;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
      ActivationFactory = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD ***))(*(_DWORD *)v7 + 24))(
                            *(_DWORD *)(*(_DWORD *)v7 + 24),
                            v7,
                            0,
                            &v12);
      if ( ActivationFactory < 0 )
      {
LABEL_20:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
        goto LABEL_21;
      }
      if ( a2 )
      {
        v13 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v12)(
               **v12,
               v12,
               &_GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1,
               &v13) >= 0 )
          ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v13 + 12))(
                                *(_DWORD *)(*(_DWORD *)v13 + 12),
                                v13,
                                a2);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      }
    }
    if ( ActivationFactory >= 0 )
    {
      v13 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v12)(
             **v12,
             v12,
             &_GUID_6a193f22_6d3e_4803_b595_a581906c929b,
             &v13) >= 0 )
        ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v13 + 12))(
                              *(_DWORD *)(*(_DWORD *)v13 + 12),
                              v13,
                              1);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      if ( ActivationFactory >= 0 )
        Microsoft::WRL::ComPtr<IAudioSessionControl>::operator=(this + 9, (int *)&v12);
    }
    goto LABEL_20;
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return ActivationFactory;
}
