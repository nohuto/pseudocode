/*
 * XREFs of ?_CreateDialog@EDPNotificationHost@@AAEJW4EDP_POLICY_RESULT@@PBG@Z @ 0x10356115
 * Callers:
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AAEJPAUHWND__@@W4EDP_POLICY_RESULT@@PBG@Z @ 0x103565CA (-_ShowOverrideDialog@EDPNotificationHost@@AAEJPAUHWND__@@W4EDP_POLICY_RESULT@@PBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$Make@VEDPPopupCommand@@ABKPAVEDPNotificationHost@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VEDPPopupCommand@@@12@ABK$$QAPAVEDPNotificationHost@@@Z @ 0x103554FF (--$Make@VEDPPopupCommand@@ABKPAVEDPNotificationHost@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VEDPP.c)
 *     ??4?$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@QAEAAV012@PAVElement@DirectUI@@@Z @ 0x10355896 (--4-$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@QAEAAV012@PAVElement@DirectUI@@@Z.c)
 */

int __thiscall EDPNotificationHost::_CreateDialog(_DWORD **this, int a2, const unsigned __int16 *a3)
{
  unsigned int v4; // eax
  int v5; // ebx
  int v6; // edx
  void *v7; // eax
  void *v8; // eax
  DirectUI::Element *v9; // esi
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v12; // esi
  int v13; // edx
  DirectUI::Element *v14; // edi
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // ecx
  _DWORD **v17; // edi
  int v18; // eax
  _DWORD **v19; // ebx
  int v20; // edi
  int v21; // edx
  _DWORD *v22; // eax
  _DWORD *v24; // eax
  int v25; // edx
  DirectUI::Element *v26; // [esp-4h] [ebp-54h]
  unsigned int v27; // [esp+0h] [ebp-50h]
  const char *v28; // [esp+4h] [ebp-4Ch]
  int v29; // [esp+8h] [ebp-48h]
  int v30[3]; // [esp+Ch] [ebp-44h] BYREF
  _DWORD v31[2]; // [esp+18h] [ebp-38h] BYREF
  int v32; // [esp+20h] [ebp-30h] BYREF
  unsigned int v33; // [esp+24h] [ebp-2Ch] BYREF
  _DWORD **v34; // [esp+28h] [ebp-28h] BYREF
  int v35; // [esp+2Ch] [ebp-24h] BYREF
  _DWORD **v36; // [esp+30h] [ebp-20h] BYREF
  int v37; // [esp+34h] [ebp-1Ch] BYREF
  int v38; // [esp+38h] [ebp-18h] BYREF
  struct DirectUI::DUIXmlParser *v39; // [esp+3Ch] [ebp-14h] BYREF
  DirectUI::Element *v40; // [esp+40h] [ebp-10h] BYREF
  struct DirectUI::Element *v41; // [esp+44h] [ebp-Ch] BYREF
  _DWORD **v42; // [esp+48h] [ebp-8h]
  char v43; // [esp+4Fh] [ebp-1h]
  int retaddr; // [esp+54h] [ebp+4h]

  v42 = this;
  if ( a2 == 3 || a2 == 4 )
  {
    v43 = 1;
    v4 = 2 * (a2 != 3) + 12401;
  }
  else
  {
    v43 = 0;
    v4 = 12411;
  }
  memset(v30, 0, sizeof(v30));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (int)v30,
         (HMODULE)&_ImageBase,
         v4);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, int))(*this[20] + 16))(*(_DWORD *)(*this[20] + 16), this[20], v30[0]);
    if ( v5 < 0 )
    {
      v6 = 146;
      goto LABEL_13;
    }
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, int, _DWORD))(*this[20] + 128))(
           *(_DWORD *)(*this[20] + 128),
           this[20],
           v30[0],
           0);
    if ( v5 < 0 )
    {
      v6 = 147;
      goto LABEL_13;
    }
    v39 = 0;
    v5 = DirectUI::DUIXmlParser::Create(&v39, 0, 0, 0, 0);
    if ( v5 < 0 )
    {
      v6 = 150;
      goto LABEL_13;
    }
    v7 = (void *)DirectUI::DUIXmlParser::SetXMLFromResource(
                   v39,
                   0x308Fu,
                   (HINSTANCE)&_ImageBase,
                   (HINSTANCE)&_ImageBase);
    v5 = (int)v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        155,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        v7,
        v27,
        v28,
        v29);
LABEL_62:
      DirectUI::DUIXmlParser::Destroy(v39);
      goto LABEL_63;
    }
    v41 = 0;
    v8 = (void *)DirectUI::DUIXmlParser::CreateElement(v39, L"edpmain", 0, 0, 0, &v41);
    v5 = (int)v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        158,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        v8,
        v27,
        v28,
        v29);
LABEL_60:
      if ( v41 )
      {
        v26 = v41;
        v41 = 0;
        DirectUI::Element::Release(v26);
      }
      goto LABEL_62;
    }
    v9 = v41;
    v40 = 0;
    v10 = StrToID(L"ModalElement");
    Descendent = DirectUI::Element::FindDescendent(v9, v10);
    Microsoft::WRL::ComPtr<DirectUI::Element>::operator=(&v40, Descendent);
    v12 = v40;
    if ( !v40 )
    {
      v5 = -2147467259;
      v13 = 162;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        v13,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (void *)v5,
        v27,
        v28,
        v29);
      v12 = v40;
      goto LABEL_58;
    }
    v14 = v41;
    v15 = StrToID(L"LearnMoreLink");
    v16 = DirectUI::Element::FindDescendent(v14, v15);
    if ( !v16 )
    {
      v5 = -2147467259;
      v13 = 166;
      goto LABEL_38;
    }
    v17 = v42;
    v5 = DirectUI::Element::AddListener(v16, (struct DirectUI::IElementListener *)(v42 + 18));
    if ( v5 < 0 )
    {
      v13 = 167;
      goto LABEL_38;
    }
    if ( a3 && *a3 )
    {
      v5 = DirectUI::Element::SetContentString(v12, a3);
      if ( v5 < 0 )
      {
        v13 = 178;
        goto LABEL_38;
      }
      v5 = DirectUI::Element::SetAccValue(v12, a3);
      if ( v5 < 0 )
      {
        v13 = 179;
        goto LABEL_38;
      }
    }
    else
    {
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (int)v30,
             (HMODULE)&_ImageBase,
             v43 != 0 ? 12402 : 12412);
      if ( v5 < 0 )
      {
        v13 = 172;
        goto LABEL_38;
      }
      v5 = DirectUI::Element::SetContentString(v12, (const unsigned __int16 *)v30[0]);
      if ( v5 < 0 )
      {
        v13 = 173;
        goto LABEL_38;
      }
      v5 = DirectUI::Element::SetAccValue(v12, (const unsigned __int16 *)v30[0]);
      if ( v5 < 0 )
      {
        v13 = 174;
        goto LABEL_38;
      }
    }
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, struct DirectUI::Element *))(*v17[20] + 172))(
           *(_DWORD *)(*v17[20] + 172),
           v17[20],
           v41);
    if ( v5 < 0 )
    {
      v13 = 182;
      goto LABEL_38;
    }
    if ( v43 )
      v18 = (a2 != 3) + 12423;
    else
      v18 = 12422;
    v19 = v42;
    v35 = v18;
    v36 = v42;
    Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(
      &v37,
      (unsigned int *)&v35,
      (int)&v36);
    v20 = v37;
    if ( !v37 )
    {
      v5 = -2147024882;
      v13 = 191;
      goto LABEL_38;
    }
    if ( v43 )
    {
      v34 = v19;
      v33 = 12421;
      Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(&v38, &v33, (int)&v34);
      if ( !v38 )
      {
        v5 = -2147024882;
        v21 = 197;
        goto LABEL_53;
      }
      v31[0] = v38;
      v22 = v19[20];
      v31[1] = v20;
      v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, int, _DWORD *))(*v22 + 32))(*(_DWORD *)(*v22 + 32), v22, 2, v31);
      if ( v5 < 0 )
      {
        v21 = 200;
        goto LABEL_53;
      }
      v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, int))(*v42[20] + 44))(*(_DWORD *)(*v42[20] + 44), v42[20], 1);
      if ( v5 < 0 )
      {
        v21 = 203;
        goto LABEL_53;
      }
      v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, int))(*v42[20] + 60))(*(_DWORD *)(*v42[20] + 60), v42[20], 1);
      if ( v5 < 0 )
      {
        v21 = 204;
LABEL_53:
        wil::details::in1diag3::Return_Hr(
          v21,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
          (void *)v5,
          v27,
          v28,
          v29);
        if ( v38 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v38 + 8))(*(_DWORD *)(*(_DWORD *)v38 + 8), v38);
        goto LABEL_71;
      }
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v38 + 8))(*(_DWORD *)(*(_DWORD *)v38 + 8), v38);
LABEL_56:
      v5 = 0;
LABEL_57:
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
LABEL_58:
      if ( v12 )
        DirectUI::Element::Release(v12);
      goto LABEL_60;
    }
    v24 = v19[20];
    v32 = v37;
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, int, int *))(*v24 + 32))(*(_DWORD *)(*v24 + 32), v24, 1, &v32);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, _DWORD))(*v42[20] + 44))(*(_DWORD *)(*v42[20] + 44), v42[20], 0);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, _DWORD))(*v42[20] + 60))(*(_DWORD *)(*v42[20] + 60), v42[20], 0);
        if ( v5 >= 0 )
          goto LABEL_56;
        v25 = 213;
      }
      else
      {
        v25 = 212;
      }
    }
    else
    {
      v25 = 209;
    }
    wil::details::in1diag3::Return_Hr(
      v25,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (void *)v5,
      v27,
      v28,
      v29);
LABEL_71:
    v12 = v40;
    v20 = v37;
    goto LABEL_57;
  }
  v6 = 144;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (void *)v5,
    v27,
    v28,
    v29);
LABEL_63:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v30);
  return v5;
}
