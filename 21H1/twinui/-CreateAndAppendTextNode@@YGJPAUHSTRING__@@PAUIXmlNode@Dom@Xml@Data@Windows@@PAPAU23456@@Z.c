/*
 * XREFs of ?CreateAndAppendTextNode@@YGJPAUHSTRING__@@PAUIXmlNode@Dom@Xml@Data@Windows@@PAPAU23456@@Z @ 0x1039EA27
 * Callers:
 *     ?SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z @ 0x103A0218 (-SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z.c)
 *     ?UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PAUHSTRING__@@_N@Z @ 0x103A0A37 (-UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10211800 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 */

void *__userpurge CreateAndAppendTextNode@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        HSTRING a3,
        struct Windows::Data::Xml::Dom::IXmlNode *a4,
        struct Windows::Data::Xml::Dom::IXmlNode **a5)
{
  void *v6; // eax
  void *v7; // esi
  int v8; // edi
  void *v9; // eax
  void *v10; // eax
  void *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-24h]
  const char *v14; // [esp+4h] [ebp-20h]
  int v15; // [esp+8h] [ebp-1Ch]
  int v17; // [esp+14h] [ebp-10h] BYREF
  int v18; // [esp+18h] [ebp-Ch] BYREF
  int v19; // [esp+1Ch] [ebp-8h] BYREF
  int v20; // [esp+20h] [ebp-4h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v19 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 72))(
                 *(_DWORD *)(*(_DWORD *)a1 + 72),
                 a1,
                 &v19);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    v20 = 0;
    v8 = v19;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v8 + 44))(
                   *(_DWORD *)(*(_DWORD *)v8 + 44),
                   v8,
                   a2,
                   &v20);
    v7 = v9;
    if ( (int)v9 >= 0 )
    {
      v17 = 0;
      v10 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
                      &v20,
                      &v17);
      v7 = v10;
      if ( (int)v10 >= 0 )
      {
        v18 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
        v11 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)a1 + 88))(
                        *(_DWORD *)(*(_DWORD *)a1 + 88),
                        a1,
                        v17,
                        &v18);
        v7 = v11;
        if ( (int)v11 >= 0 )
          v7 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            62,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v11,
            v13,
            v14,
            v15);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          59,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v10,
          v13,
          v14,
          v15);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        56,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v9,
        v13,
        v14,
        v15);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      53,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v6,
      v13,
      v14,
      v15);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  return v7;
}
