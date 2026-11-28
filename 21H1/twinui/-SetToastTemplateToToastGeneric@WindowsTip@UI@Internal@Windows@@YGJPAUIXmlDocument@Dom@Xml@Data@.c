/*
 * XREFs of ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@@Z @ 0x1039BC92
 * Callers:
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@2ABUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1039CF73 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102FC399 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::SetToastTemplateToToastGeneric(void *ecx0)
{
  void *v2; // eax
  void *v3; // esi
  int v4; // edi
  void *v5; // eax
  void *v6; // eax
  int v7; // edi
  int v8; // esi
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-68h]
  const char *v12; // [esp+4h] [ebp-64h]
  int v13; // [esp+8h] [ebp-60h]
  int v14; // [esp+10h] [ebp-58h] BYREF
  int v15; // [esp+14h] [ebp-54h] BYREF
  int v16; // [esp+18h] [ebp-50h] BYREF
  HSTRING_HEADER v17; // [esp+1Ch] [ebp-4Ch] BYREF
  int v18; // [esp+30h] [ebp-38h]
  HSTRING_HEADER v19; // [esp+34h] [ebp-34h] BYREF
  int v20; // [esp+48h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+4Ch] [ebp-1Ch] BYREF
  int v22; // [esp+60h] [ebp-8h]
  int retaddr; // [esp+6Ch] [ebp+4h]

  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  v22 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ecx0 + 64))(
                 *(_DWORD *)(*(_DWORD *)ecx0 + 64),
                 ecx0,
                 v22,
                 &v15);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v4 = v15;
    v16 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v4 + 28))(
                   *(_DWORD *)(*(_DWORD *)v4 + 28),
                   v4,
                   0,
                   &v16);
    v3 = v5;
    if ( (int)v5 >= 0 )
    {
      v14 = 0;
      v6 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
                     &v16,
                     &v14);
      v3 = v6;
      if ( (int)v6 >= 0 )
      {
        v7 = v14;
        v20 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v19, L"ToastGeneric", 0xDu, 0xCu);
        v8 = v20;
        v18 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v17, L"template", 9u, 8u);
        v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v7 + 32))(
                       *(_DWORD *)(*(_DWORD *)v7 + 32),
                       v7,
                       v18,
                       v8);
        v3 = v9;
        if ( (int)v9 >= 0 )
          v3 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            90,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v9,
            v11,
            v12,
            v13);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          89,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          v6,
          v11,
          v12,
          v13);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        86,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v5,
        v11,
        v12,
        v13);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      82,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v2,
      v11,
      v12,
      v13);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  return v3;
}
