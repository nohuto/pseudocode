/*
 * XREFs of ?SetNodeAttribute@@YGJPAUIXmlNode@Dom@Xml@Data@Windows@@PBG1@Z @ 0x1039F713
 * Callers:
 *     ?SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z @ 0x103A0218 (-SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z.c)
 *     ?UpdateSoftLandingMetadata@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PAUHWND__@@PBUtagRECT@@41111111@Z @ 0x103A0798 (-UpdateSoftLandingMetadata@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4SoftLandingTemplateT.c)
 *     ?UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PAUHSTRING__@@_N@Z @ 0x103A0A37 (-UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__userpurge SetNodeAttribute@<eax>(
        const WCHAR *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct Windows::Data::Xml::Dom::IXmlNode *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  void *v7; // eax
  void *v8; // esi
  int v9; // edi
  HSTRING v10; // esi
  void *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-4Ch]
  const char *v14; // [esp+4h] [ebp-48h]
  int v15; // [esp+8h] [ebp-44h]
  int v16; // [esp+10h] [ebp-3Ch] BYREF
  HSTRING v17; // [esp+14h] [ebp-38h] BYREF
  HSTRING string; // [esp+2Ch] [ebp-20h] BYREF
  int retaddr; // [esp+50h] [ebp+4h]

  v16 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  v7 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
                 **a2,
                 a2,
                 &_GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37,
                 &v16);
  v8 = v7;
  if ( (int)v7 >= 0 )
  {
    v9 = v16;
    Windows::Internal::StringReference::_ConstructorHelper(&string, (PCWSTR)a3);
    v10 = string;
    Windows::Internal::StringReference::_ConstructorHelper(&v17, a1);
    v11 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING))(*(_DWORD *)v9 + 32))(
                    *(_DWORD *)(*(_DWORD *)v9 + 32),
                    v9,
                    v17,
                    v10);
    v8 = v11;
    if ( (int)v11 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        46,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v11,
        v13,
        v14,
        v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      45,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v7,
      v13,
      v14,
      v15);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v8;
}
