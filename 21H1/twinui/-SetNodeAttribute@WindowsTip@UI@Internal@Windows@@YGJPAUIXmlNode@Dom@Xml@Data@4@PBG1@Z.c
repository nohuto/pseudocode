/*
 * XREFs of ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlNode@Dom@Xml@Data@4@PBG1@Z @ 0x1039B0C9
 * Callers:
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1111W4SoftLandingTemplateType@SoftLanding@234@PAUHWND__@@PBUtagRECT@@411111111_N5@Z @ 0x1014C465 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z @ 0x1039B8E6 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@2ABUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1039CF73 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__userpurge Windows::Internal::UI::WindowsTip::SetNodeAttribute@<eax>(
        const WCHAR *a1@<edx>,
        _DWORD **a2@<ecx>,
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Data::Xml::Dom::IXmlNode *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  void *v7; // eax
  void *v8; // esi
  int v9; // edi
  int v10; // esi
  int v11; // eax
  void *v12; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-4Ch]
  const unsigned __int16 *v15; // [esp+0h] [ebp-4Ch]
  unsigned int v16; // [esp+0h] [ebp-4Ch]
  unsigned __int16 **v17; // [esp+4h] [ebp-48h]
  unsigned __int16 **v18; // [esp+4h] [ebp-48h]
  const char *v19; // [esp+4h] [ebp-48h]
  int v20; // [esp+8h] [ebp-44h] BYREF
  const unsigned __int16 *v21; // [esp+Ch] [ebp-40h] BYREF
  int v22; // [esp+10h] [ebp-3Ch] BYREF
  HSTRING_HEADER v23; // [esp+14h] [ebp-38h] BYREF
  HSTRING_HEADER v24; // [esp+2Ch] [ebp-20h] BYREF
  int retaddr; // [esp+50h] [ebp+4h]

  v22 = 0;
  v21 = (const unsigned __int16 *)a1;
  v20 = (int)this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  v7 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
                 **a2,
                 a2,
                 &_GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37,
                 &v22);
  v8 = v7;
  if ( (int)v7 >= 0 )
  {
    v9 = v22;
    v10 = *(_DWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (PCWSTR *)&v20, v21, v14, v17)
                    + 20);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (PCWSTR *)&v21, v21, v15, v18);
    v12 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int))(*(_DWORD *)v9 + 32))(
                    *(_DWORD *)(*(_DWORD *)v9 + 32),
                    v9,
                    *(_DWORD *)(v11 + 20),
                    v10);
    v8 = v12;
    if ( (int)v12 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        50,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v12,
        v16,
        v19,
        v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      49,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v7,
      (unsigned int)v14,
      (const char *)v17,
      v20);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  return v8;
}
