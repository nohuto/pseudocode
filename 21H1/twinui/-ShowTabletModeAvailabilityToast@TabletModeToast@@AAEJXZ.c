/*
 * XREFs of ?ShowTabletModeAvailabilityToast@TabletModeToast@@AAEJXZ @ 0x103B6830
 * Callers:
 *     _lambda_8470a7dde778b83153e8c9bd9376d9c1_::operator() @ 0x10150E19 (_lambda_8470a7dde778b83153e8c9bd9376d9c1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z @ 0x100ADBEF (--$-0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z @ 0x101BDAAD (--$-0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z.c)
 *     ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AAEXXZ @ 0x103B628E (-IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AAEXXZ.c)
 *     ?SetXmlInnerTextFromResource@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBGI@Z @ 0x103B6674 (-SetXmlInnerTextFromResource@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBGI@Z.c)
 */

void *__thiscall TabletModeToast::ShowTabletModeAvailabilityToast(TabletModeToast *this)
{
  HSTRING v1; // esi
  void *ActivationFactory; // eax
  void *v3; // esi
  int v4; // edi
  TabletModeToast *v5; // ecx
  int v6; // edx
  TabletModeToast *v7; // ecx
  int v8; // edi
  void *v9; // eax
  HSTRING v10; // esi
  void *v11; // eax
  int v12; // edi
  int v13; // edx
  TabletModeToast *v14; // ecx
  unsigned int v16; // [esp+0h] [ebp-70h]
  const char *v17; // [esp+4h] [ebp-6Ch]
  int v18; // [esp+8h] [ebp-68h]
  int v19; // [esp+10h] [ebp-60h] BYREF
  int v20; // [esp+14h] [ebp-5Ch] BYREF
  int v21; // [esp+18h] [ebp-58h] BYREF
  int v22; // [esp+1Ch] [ebp-54h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v23; // [esp+20h] [ebp-50h] BYREF
  HSTRING v24; // [esp+24h] [ebp-4Ch] BYREF
  HSTRING string; // [esp+3Ch] [ebp-34h] BYREF
  HSTRING v26; // [esp+54h] [ebp-1Ch] BYREF
  int retaddr; // [esp+74h] [ebp+4h]

  v22 = 0;
  Windows::Internal::StringReference::StringReference(&v26, L"Windows.UI.Notifications.ToastNotificationManager");
  v1 = v26;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  ActivationFactory = (void *)RoGetActivationFactory(v1, &_GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, &v22);
  v3 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v4 = v22;
    v23 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, struct Windows::Data::Xml::Dom::IXmlDocument **))(*(_DWORD *)v4 + 32))(
                   *(_DWORD *)(*(_DWORD *)v4 + 32),
                   v4,
                   5,
                   &v23);
    if ( (int)v3 < 0 )
    {
      v6 = 359;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v3,
        v16,
        v17,
        v18);
LABEL_23:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
      goto LABEL_24;
    }
    v3 = (void *)TabletModeToast::SetXmlInnerTextFromResource(
                   v5,
                   v23,
                   (const WCHAR *)L"/toast/visual/binding/text[number(@id)='1']",
                   0x3016u);
    if ( (int)v3 < 0 )
    {
      v6 = 361;
      goto LABEL_9;
    }
    v3 = (void *)TabletModeToast::SetXmlInnerTextFromResource(
                   v7,
                   v23,
                   (const WCHAR *)L"/toast/visual/binding/text[number(@id)='2']",
                   0x3017u);
    if ( (int)v3 < 0 )
    {
      v6 = 362;
      goto LABEL_9;
    }
    v8 = v22;
    v19 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    Windows::Internal::StringReference::_ConstructorHelper(&string, TabletModeToast::s_appId);
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v8 + 28))(
                   *(_DWORD *)(*(_DWORD *)v8 + 28),
                   v8,
                   string,
                   &v19);
    v3 = v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        365,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v9,
        v16,
        v17,
        v18);
LABEL_22:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
      goto LABEL_23;
    }
    v20 = 0;
    v10 = *Windows::Internal::StringReference::StringReference(&v24, L"Windows.UI.Notifications.ToastNotification");
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    v11 = (void *)RoGetActivationFactory(v10, &_GUID_04124b20_82c6_4229_b109_fd9ed4662b53, &v20);
    v3 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        368,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v11,
        v16,
        v17,
        v18);
LABEL_21:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      goto LABEL_22;
    }
    v12 = v20;
    v21 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, struct Windows::Data::Xml::Dom::IXmlDocument *, int *))(*(_DWORD *)v12 + 24))(
                   *(_DWORD *)(*(_DWORD *)v12 + 24),
                   v12,
                   v23,
                   &v21);
    if ( (int)v3 >= 0 )
    {
      v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v19 + 24))(
                     *(_DWORD *)(*(_DWORD *)v19 + 24),
                     v19,
                     v21);
      if ( (int)v3 >= 0 )
      {
        TabletModeToast::IncreaseTabletModeAvailabilityToastCount(v14);
        v3 = 0;
        goto LABEL_20;
      }
      v13 = 372;
    }
    else
    {
      v13 = 371;
    }
    wil::details::in1diag3::Return_Hr(
      v13,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v3,
      v16,
      v17,
      v18);
LABEL_20:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    356,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    ActivationFactory,
    v16,
    v17,
    v18);
LABEL_24:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  return v3;
}
