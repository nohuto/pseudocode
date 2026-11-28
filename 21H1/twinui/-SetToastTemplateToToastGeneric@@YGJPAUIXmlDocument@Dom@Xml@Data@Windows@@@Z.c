/*
 * XREFs of ?SetToastTemplateToToastGeneric@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103A05A7
 * Callers:
 *     ?UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PAUHSTRING__@@_N@Z @ 0x103A0A37 (-UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102FC399 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

void *__thiscall SetToastTemplateToToastGeneric(void *this)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // eax
  int v5; // edi
  void *v6; // eax
  void *v7; // eax
  int v8; // edi
  int v9; // esi
  void *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-68h]
  const char *v13; // [esp+4h] [ebp-64h]
  int v14; // [esp+8h] [ebp-60h]
  int v15; // [esp+Ch] [ebp-5Ch] BYREF
  int v16; // [esp+10h] [ebp-58h] BYREF
  int v17; // [esp+14h] [ebp-54h] BYREF
  int v18; // [esp+18h] [ebp-50h] BYREF
  HSTRING_HEADER v19; // [esp+1Ch] [ebp-4Ch] BYREF
  int v20; // [esp+30h] [ebp-38h]
  HSTRING_HEADER v21; // [esp+34h] [ebp-34h] BYREF
  int v22; // [esp+48h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+4Ch] [ebp-1Ch] BYREF
  int v24; // [esp+60h] [ebp-8h]
  int retaddr; // [esp+6Ch] [ebp+4h]

  v18 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  v24 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)this + 64))(
                 *(_DWORD *)(*(_DWORD *)this + 64),
                 this,
                 v24,
                 &v18);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v15 = 0;
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v18 + 24))(
                   *(_DWORD *)(*(_DWORD *)v18 + 24),
                   v18,
                   &v15);
    v3 = v4;
    if ( (int)v4 >= 0 )
    {
      v5 = v18;
      v17 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v5 + 28))(
                     *(_DWORD *)(*(_DWORD *)v5 + 28),
                     v5,
                     0,
                     &v17);
      v3 = v6;
      if ( (int)v6 >= 0 )
      {
        v16 = 0;
        v7 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
                       &v17,
                       &v16);
        v3 = v7;
        if ( (int)v7 >= 0 )
        {
          v8 = v16;
          v22 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v21, L"ToastGeneric", 0xDu, 0xCu);
          v9 = v22;
          v20 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v19, L"template", 9u, 8u);
          v10 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v8 + 32))(
                          *(_DWORD *)(*(_DWORD *)v8 + 32),
                          v8,
                          v20,
                          v9);
          v3 = v10;
          if ( (int)v10 >= 0 )
            v3 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              87,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
              v10,
              v12,
              v13,
              v14);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            86,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v7,
            v12,
            v13,
            v14);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          83,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v6,
          v12,
          v13,
          v14);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        79,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v4,
        v12,
        v13,
        v14);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      76,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v2,
      v12,
      v13,
      v14);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  return v3;
}
