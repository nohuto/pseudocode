/*
 * XREFs of ?CreateAndAppendTextNode@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@4@PAPAU67894@@Z @ 0x10397432
 * Callers:
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z @ 0x1039B8E6 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@2ABUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1039CF73 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10211800 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 */

void *__userpurge Windows::Internal::UI::WindowsTip::CreateAndAppendTextNode@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        Windows::Internal::UI::WindowsTip *this,
        HSTRING a4,
        struct Windows::Data::Xml::Dom::IXmlNode *a5,
        struct Windows::Data::Xml::Dom::IXmlNode **a6)
{
  void *v7; // eax
  void *v8; // esi
  int v9; // edi
  void *v10; // eax
  void *v11; // eax
  void *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-24h]
  const char *v15; // [esp+4h] [ebp-20h]
  int v16; // [esp+8h] [ebp-1Ch]
  int v18; // [esp+14h] [ebp-10h] BYREF
  int v19; // [esp+18h] [ebp-Ch] BYREF
  int v20; // [esp+1Ch] [ebp-8h] BYREF
  int v21; // [esp+20h] [ebp-4h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v20 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 72))(
                 *(_DWORD *)(*(_DWORD *)a1 + 72),
                 a1,
                 &v20);
  v8 = v7;
  if ( (int)v7 >= 0 )
  {
    v21 = 0;
    v9 = v20;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v9 + 44))(
                    *(_DWORD *)(*(_DWORD *)v9 + 44),
                    v9,
                    a2,
                    &v21);
    v8 = v10;
    if ( (int)v10 >= 0 )
    {
      v18 = 0;
      v11 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
                      &v21,
                      &v18);
      v8 = v11;
      if ( (int)v11 >= 0 )
      {
        v19 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
        v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)a1 + 88))(
                        *(_DWORD *)(*(_DWORD *)a1 + 88),
                        a1,
                        v18,
                        &v19);
        v8 = v12;
        if ( (int)v12 >= 0 )
          v8 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            68,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v12,
            v14,
            v15,
            v16);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          65,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v11,
          v14,
          v15,
          v16);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        62,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v10,
        v14,
        v15,
        v16);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      59,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v7,
      v14,
      v15,
      v16);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  return v8;
}
