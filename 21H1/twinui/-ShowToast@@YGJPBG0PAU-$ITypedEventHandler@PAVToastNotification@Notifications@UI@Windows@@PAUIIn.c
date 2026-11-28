/*
 * XREFs of ?ShowToast@@YGJPBG0PAU?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Foundation@Windows@@@Z @ 0x103701CC
 * Callers:
 *     ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CGJW4MiracastConnectionError@@@Z @ 0x10371FE9 (-ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CGJW4MiracastConnectionError@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z @ 0x100ADBEF (--$-0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z @ 0x101BDAAD (--$-0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z.c)
 *     SetTemplateText @ 0x10370015 (SetTemplateText.c)
 */

int __fastcall ShowToast(PCWSTR sourceString, const WCHAR *a2, int a3)
{
  HSTRING v4; // esi
  int ActivationFactory; // esi
  int v6; // edi
  int v7; // edi
  HSTRING v8; // esi
  PCWSTR v9; // edi
  _BYTE v11[12]; // [esp+10h] [ebp-5Ch] BYREF
  int v12; // [esp+1Ch] [ebp-50h]
  int v13; // [esp+20h] [ebp-4Ch] BYREF
  int v14; // [esp+24h] [ebp-48h] BYREF
  int v15; // [esp+28h] [ebp-44h] BYREF
  PCWSTR sourceStringa; // [esp+2Ch] [ebp-40h] BYREF
  _DWORD **v17; // [esp+30h] [ebp-3Ch] BYREF
  HSTRING v18; // [esp+34h] [ebp-38h] BYREF
  HSTRING string[6]; // [esp+4Ch] [ebp-20h] BYREF

  v14 = 0;
  sourceStringa = a2;
  v12 = a3;
  Windows::Internal::StringReference::StringReference(&v18, L"Windows.UI.Notifications.ToastNotificationManager");
  v4 = v18;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  ActivationFactory = RoGetActivationFactory(v4, &_GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, &v14);
  if ( ActivationFactory >= 0 )
  {
    v13 = 0;
    v6 = v14;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    Windows::Internal::StringReference::_ConstructorHelper(string, L"Windows.SystemToast.Devices");
    ActivationFactory = (*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v6 + 28))(
                          *(_DWORD *)(*(_DWORD *)v6 + 28),
                          v6,
                          string[0],
                          &v13);
    if ( ActivationFactory >= 0 )
    {
      v17 = 0;
      v7 = v14;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
      ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, _DWORD ***))(*(_DWORD *)v7 + 32))(
                            *(_DWORD *)(*(_DWORD *)v7 + 32),
                            v7,
                            5,
                            &v17);
      if ( ActivationFactory >= 0 )
      {
        Windows::Internal::StringReference::_ConstructorHelper(string, sourceString);
        ActivationFactory = SetTemplateText(v17, 1, (int)string[0]);
        if ( ActivationFactory >= 0 )
        {
          Windows::Internal::StringReference::_ConstructorHelper(string, sourceStringa);
          ActivationFactory = SetTemplateText(v17, 2, (int)string[0]);
          if ( ActivationFactory >= 0 )
          {
            sourceStringa = 0;
            v8 = *Windows::Internal::StringReference::StringReference(
                    string,
                    L"Windows.UI.Notifications.ToastNotification");
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&sourceStringa);
            ActivationFactory = RoGetActivationFactory(v8, &_GUID_04124b20_82c6_4229_b109_fd9ed4662b53, &sourceStringa);
            if ( ActivationFactory >= 0 )
            {
              v15 = 0;
              v9 = sourceStringa;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
              ActivationFactory = (*(int (__thiscall **)(_DWORD, PCWSTR, _DWORD **, int *))(*(_DWORD *)v9 + 24))(
                                    *(_DWORD *)(*(_DWORD *)v9 + 24),
                                    v9,
                                    v17,
                                    &v15);
              if ( ActivationFactory >= 0 )
              {
                ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, _BYTE *))(*(_DWORD *)v15 + 44))(
                                      *(_DWORD *)(*(_DWORD *)v15 + 44),
                                      v15,
                                      v12,
                                      v11);
                if ( ActivationFactory >= 0 )
                  ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v13 + 24))(
                                        *(_DWORD *)(*(_DWORD *)v13 + 24),
                                        v13,
                                        v15);
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&sourceStringa);
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return ActivationFactory;
}
