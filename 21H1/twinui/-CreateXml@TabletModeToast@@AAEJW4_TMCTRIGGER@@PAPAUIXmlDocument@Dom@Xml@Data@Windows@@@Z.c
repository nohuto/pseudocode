/*
 * XREFs of ?CreateXml@TabletModeToast@@AAEJW4_TMCTRIGGER@@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103B604C
 * Callers:
 *     _lambda_8470a7dde778b83153e8c9bd9376d9c1_::operator() @ 0x10150E19 (_lambda_8470a7dde778b83153e8c9bd9376d9c1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?LoadXmlFromResource@TabletModeToast@@AAEJIPAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103B62FA (-LoadXmlFromResource@TabletModeToast@@AAEJIPAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?SetXmlAttribute@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11@Z @ 0x103B64A8 (-SetXmlAttribute@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11@Z.c)
 *     ?SetXmlAttributeFromResource@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1I@Z @ 0x103B65E9 (-SetXmlAttributeFromResource@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1I@Z.c)
 *     ?SetXmlInnerTextFromResource@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBGI@Z @ 0x103B6674 (-SetXmlInnerTextFromResource@TabletModeToast@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBGI@Z.c)
 */

void *__thiscall TabletModeToast::CreateXml(_DWORD *this, int a2, _DWORD *a3)
{
  TabletModeToast *v4; // ecx
  TabletModeToast *v5; // ecx
  void *v6; // esi
  int v7; // edx
  TabletModeToast *v8; // ecx
  unsigned __int16 *v9; // ecx
  unsigned __int16 *v10; // ecx
  unsigned __int16 *v11; // ecx
  unsigned __int16 *v12; // ecx
  TabletModeToast *v13; // ecx
  TabletModeToast *v14; // ecx
  unsigned int v16; // [esp+0h] [ebp-98h]
  const char *v17; // [esp+4h] [ebp-94h]
  int v18; // [esp+8h] [ebp-90h]
  struct Windows::Data::Xml::Dom::IXmlDocument *v19; // [esp+Ch] [ebp-8Ch] BYREF
  unsigned __int16 v20[66]; // [esp+10h] [ebp-88h] BYREF
  int retaddr; // [esp+9Ch] [ebp+4h]

  v19 = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  v6 = (void *)TabletModeToast::LoadXmlFromResource(v4, (unsigned int)v4, &v19);
  if ( (int)v6 < 0 )
  {
    v7 = 255;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v6,
      v16,
      v17,
      v18);
    goto LABEL_26;
  }
  v6 = (void *)TabletModeToast::SetXmlInnerTextFromResource(
                 v5,
                 v19,
                 L"/toast/visual/binding/text[number(@id)='1']",
                 (this[8] != 0) + 12303);
  if ( (int)v6 < 0 )
  {
    v7 = 259;
    goto LABEL_25;
  }
  v6 = (void *)TabletModeToast::SetXmlInnerTextFromResource(
                 v8,
                 v19,
                 L"/toast/visual/binding/text[number(@id)='2']",
                 this[8] != 0 ? 12305 : 12312);
  if ( (int)v6 < 0 )
  {
    v7 = 261;
    goto LABEL_25;
  }
  v6 = (void *)TabletModeToast::SetXmlAttributeFromResource(
                 (HINSTANCE)v9,
                 v19,
                 L"/toast/actions/input/selection[@id='alwaysPrompt']",
                 v9,
                 0x3012u);
  if ( (int)v6 < 0 )
  {
    v7 = 268;
    goto LABEL_25;
  }
  v6 = (void *)TabletModeToast::SetXmlAttributeFromResource(
                 (HINSTANCE)v10,
                 v19,
                 L"/toast/actions/input/selection[@id='neverPrompt']",
                 v10,
                 0x3013u);
  if ( (int)v6 < 0 )
  {
    v7 = 273;
    goto LABEL_25;
  }
  v6 = (void *)TabletModeToast::SetXmlAttributeFromResource(
                 (HINSTANCE)v11,
                 v19,
                 L"/toast/actions/action[@arguments='yes']",
                 v11,
                 0x3014u);
  if ( (int)v6 < 0 )
  {
    v7 = 278;
    goto LABEL_25;
  }
  v6 = (void *)TabletModeToast::SetXmlAttributeFromResource(
                 (HINSTANCE)v12,
                 v19,
                 L"/toast/actions/action[@arguments='no']",
                 v12,
                 0x3015u);
  if ( (int)v6 < 0 )
  {
    v7 = 283;
    goto LABEL_25;
  }
  v6 = (void *)StringCchPrintfW(v20, 0x40u, L"%u %u %u", 1, this[8], a2);
  if ( (int)v6 < 0 )
  {
    v7 = 287;
    goto LABEL_25;
  }
  v6 = (void *)TabletModeToast::SetXmlAttribute(v13, v19, L"/toast/actions/action[@arguments='yes']", L"arguments", v20);
  if ( (int)v6 < 0 )
  {
    v7 = 288;
    goto LABEL_25;
  }
  v6 = (void *)StringCchPrintfW(v20, 0x40u, L"%u %u %u", 0, this[8], a2);
  if ( (int)v6 < 0 )
  {
    v7 = 289;
    goto LABEL_25;
  }
  v6 = (void *)TabletModeToast::SetXmlAttribute(v14, v19, L"/toast/actions/action[@arguments='no']", L"arguments", v20);
  if ( (int)v6 < 0 )
  {
    v7 = 290;
    goto LABEL_25;
  }
  v6 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, _DWORD *))v19)(
                 **(_DWORD **)v19,
                 v19,
                 &_GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494,
                 a3);
  if ( (int)v6 < 0 )
  {
    v7 = 293;
    goto LABEL_25;
  }
LABEL_26:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  return v6;
}
