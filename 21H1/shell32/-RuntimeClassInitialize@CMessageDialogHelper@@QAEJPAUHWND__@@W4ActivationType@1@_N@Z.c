/*
 * XREFs of ?RuntimeClassInitialize@CMessageDialogHelper@@QAEJPAUHWND__@@W4ActivationType@1@_N@Z @ 0x69B5CAC2
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YGJPAPAVCMessageDialogHelper@@AAPAUHWND__@@$$QAW4ActivationType@3@@Z @ 0x69B5B3CE (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Micr.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$As@UIInitializeWithPopupPersonality@@@?$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInitializeWithPopupPersonality@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B5B095 (--$As@UIInitializeWithPopupPersonality@@@-$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Micros.c)
 *     ??$As@UIInitializeWithWindow@@@?$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInitializeWithWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B5B0C5 (--$As@UIInitializeWithWindow@@@-$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QBEJV.c)
 *     ??$As@UIMessageDialogFactoryWithOwnerWindow@Popups@Internal@UI@Windows@@@?$ComPtr@UIMessageDialogFactory@Popups@UI@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIMessageDialogFactoryWithOwnerWindow@Popups@Internal@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B5B11B (--$As@UIMessageDialogFactoryWithOwnerWindow@Popups@Internal@UI@Windows@@@-$ComPtr@UIMessageDialo.c)
 *     ??4?$ComPtr@UIHTMLElement@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x69B5BAA6 (--4-$ComPtr@UIHTMLElement@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

HRESULT __thiscall CMessageDialogHelper::RuntimeClassInitialize(int *this, unsigned int a2, int a3, int a4)
{
  HRESULT ActivationFactory; // esi
  int v5; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, unsigned int, _DWORD, _DWORD, _DWORD ***); // edi
  LPVOID v8; // esi
  int (__thiscall *v9)(_DWORD, LPVOID, _DWORD, _DWORD ***); // edi
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-3Ch] BYREF
  int v12; // [esp+24h] [ebp-28h]
  int *v13; // [esp+28h] [ebp-24h]
  void *v14; // [esp+2Ch] [ebp-20h] BYREF
  void *v15; // [esp+30h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+34h] [ebp-18h] BYREF
  _DWORD **v17[4]; // [esp+38h] [ebp-14h] BYREF
  int v18; // [esp+48h] [ebp-4h]

  v13 = this;
  ActivationFactory = -2147418113;
  ppv = 0;
  v18 = 0;
  if ( a3 == 1 )
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    ActivationFactory = CoCreateInstance(
                          &CLSID_IsolatedMessageDialogFactory,
                          0,
                          4u,
                          &_GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2,
                          &ppv);
  }
  if ( !a3 || ActivationFactory == -2147221164 )
  {
    v12 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.Popups.MessageDialog",
      0x20u,
      0x1Fu);
    v5 = v12;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    ActivationFactory = RoGetActivationFactory(v5, &_GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2, &ppv);
  }
  if ( ActivationFactory >= 0 )
  {
    v17[0] = 0;
    v14 = 0;
    LOBYTE(v18) = 2;
    if ( Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialogFactory>::As<Windows::UI::Internal::Popups::IMessageDialogFactoryWithOwnerWindow>(
           (_DWORD ***)&ppv,
           (int *)&v14) >= 0
      && (v6 = v14) != 0 )
    {
      v7 = *(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD, _DWORD, _DWORD ***))(*(_DWORD *)v14 + 24);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
      ActivationFactory = v7(v7, v6, a2, 0, 0, v17);
    }
    else
    {
      v8 = ppv;
      v9 = *(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD ***))(*(_DWORD *)ppv + 24);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
      ActivationFactory = v9(v9, v8, 0, v17);
      if ( ActivationFactory < 0 )
      {
LABEL_20:
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
        goto LABEL_21;
      }
      if ( a2 )
      {
        v15 = 0;
        LOBYTE(v18) = 3;
        if ( Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialog>::As<IInitializeWithWindow>(v17, (int *)&v15) >= 0 )
          ActivationFactory = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v15 + 12))(
                                *(_DWORD *)(*(_DWORD *)v15 + 12),
                                v15,
                                a2);
        LOBYTE(v18) = 2;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
      }
    }
    if ( ActivationFactory >= 0 )
    {
      v15 = 0;
      LOBYTE(v18) = 4;
      if ( Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialog>::As<IInitializeWithPopupPersonality>(
             v17,
             (int *)&v15) >= 0 )
        ActivationFactory = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v15 + 12))(
                              *(_DWORD *)(*(_DWORD *)v15 + 12),
                              v15,
                              1);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
      if ( ActivationFactory >= 0 )
        Microsoft::WRL::ComPtr<IHTMLElement>::operator=(v13 + 9, (int *)v17);
    }
    goto LABEL_20;
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return ActivationFactory;
}
