/*
 * XREFs of ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBGPAPAUHSTRING__@@11AA_N@Z @ 0x1038EEA3
 * Callers:
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBG@Z @ 0x1038E7A2 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x101BDA79 (--$-0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIXmlDocument@Dom@Xml@Data@1@@Z @ 0x10211764 (--$ActivateInstance@UIXmlDocument@Dom@Xml@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PA.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102117D0 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102FC399 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1038E2E4 (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 */

int __thiscall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ParseLaunchDetailsXml(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const WCHAR *sourceString,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5,
        bool *a6)
{
  HSTRING v6; // esi
  void *v7; // eax
  int v8; // esi
  int v9; // edx
  int v10; // esi
  void *v11; // eax
  int v12; // edi
  void *v13; // eax
  int v14; // edx
  int v15; // esi
  int v16; // esi
  int v17; // esi
  int v18; // edi
  void *v19; // eax
  const WCHAR *StringRawBuffer; // eax
  bool v21; // al
  unsigned int v23; // [esp+0h] [ebp-E4h]
  const char *v24; // [esp+4h] [ebp-E0h]
  int v25; // [esp+8h] [ebp-DCh]
  int v26; // [esp+1Ch] [ebp-C8h] BYREF
  int v27; // [esp+20h] [ebp-C4h] BYREF
  int v28; // [esp+24h] [ebp-C0h] BYREF
  int v29; // [esp+28h] [ebp-BCh] BYREF
  HSTRING string; // [esp+2Ch] [ebp-B8h] BYREF
  int v31; // [esp+30h] [ebp-B4h] BYREF
  HSTRING v32; // [esp+34h] [ebp-B0h] BYREF
  HSTRING v33; // [esp+4Ch] [ebp-98h] BYREF
  HSTRING v34; // [esp+64h] [ebp-80h] BYREF
  HSTRING v35; // [esp+7Ch] [ebp-68h] BYREF
  HSTRING v36; // [esp+94h] [ebp-50h] BYREF
  HSTRING v37; // [esp+ACh] [ebp-38h] BYREF
  HSTRING v38; // [esp+C4h] [ebp-20h] BYREF
  int retaddr; // [esp+E8h] [ebp+4h]

  if ( sourceString && *sourceString && a3 && a4 && a5 )
  {
    v29 = 0;
    v6 = *Windows::Internal::StringReference::StringReference(&v32, L"Windows.Data.Xml.Dom.XmlDocument");
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
    v7 = (void *)Windows::Foundation::ActivateInstance<Windows::Data::Xml::Dom::IXmlDocument>(&v29, (int)v6, (int)a3);
    v8 = (int)v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        150,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v7,
        v23,
        v24,
        v25);
LABEL_42:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
      return v8;
    }
    v26 = 0;
    v8 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           &v29,
           &v26);
    if ( v8 < 0 )
    {
      v9 = 152;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        v9,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (void *)v8,
        v23,
        v24,
        v25);
LABEL_41:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
      goto LABEL_42;
    }
    v10 = v26;
    Windows::Internal::StringReference::_ConstructorHelper(&v38, sourceString);
    v8 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v10 + 24))(*(_DWORD *)(*(_DWORD *)v10 + 24), v10, v38);
    if ( v8 < 0 )
    {
      v9 = 153;
      goto LABEL_12;
    }
    v27 = 0;
    v11 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
                    &v29,
                    &v27);
    v8 = (int)v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        157,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v11,
        v23,
        v24,
        v25);
LABEL_40:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
      goto LABEL_41;
    }
    v28 = 0;
    v12 = v27;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
    Windows::Internal::StringReference::_ConstructorHelper(&v37, (PCWSTR)L"LaunchDetails");
    v13 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v12 + 24))(
                    *(_DWORD *)(*(_DWORD *)v12 + 24),
                    v12,
                    v37,
                    &v28);
    v8 = (int)v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        159,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v13,
        v23,
        v24,
        v25);
LABEL_39:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
      goto LABEL_40;
    }
    v31 = 0;
    v8 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(&v28, &v31);
    if ( v8 >= 0 )
    {
      v15 = v31;
      Windows::Internal::StringReference::_ConstructorHelper(&v36, L"creativeId");
      v8 = (*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING *))(*(_DWORD *)v15 + 28))(
             *(_DWORD *)(*(_DWORD *)v15 + 28),
             v15,
             v36,
             a3);
      if ( v8 >= 0 )
      {
        if ( !WindowsIsStringEmpty(*a3) )
        {
          v16 = v31;
          Windows::Internal::StringReference::_ConstructorHelper(&v35, (PCWSTR)L"activationUri");
          v8 = (*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING *))(*(_DWORD *)v16 + 28))(
                 *(_DWORD *)(*(_DWORD *)v16 + 28),
                 v16,
                 v35,
                 a4);
          if ( v8 < 0 )
          {
            v14 = 170;
            goto LABEL_28;
          }
          if ( !WindowsIsStringEmpty(*a4) )
          {
            v17 = v31;
            Windows::Internal::StringReference::_ConstructorHelper(&v34, (PCWSTR)L"eventTrackingUri");
            v8 = (*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING *))(*(_DWORD *)v17 + 28))(
                   *(_DWORD *)(*(_DWORD *)v17 + 28),
                   v17,
                   v34,
                   a5);
            if ( v8 >= 0 )
            {
              string = 0;
              v18 = v31;
              Windows::Internal::StringReference::_ConstructorHelper(&v33, (PCWSTR)L"isBubble");
              v19 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING *))(*(_DWORD *)v18 + 28))(
                              *(_DWORD *)(*(_DWORD *)v18 + 28),
                              v18,
                              v33,
                              &string);
              v8 = (int)v19;
              if ( (int)v19 >= 0 )
              {
                v21 = 0;
                if ( !WindowsIsStringEmpty(string) )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
                  if ( !StrCmpW(StringRawBuffer, L"1") )
                    v21 = 1;
                }
                v8 = 0;
                *a6 = v21;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  178,
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
                  v19,
                  v23,
                  v24,
                  v25);
              }
              if ( string )
                WindowsDeleteString(string);
              goto LABEL_38;
            }
            v14 = 174;
            goto LABEL_28;
          }
        }
        v8 = -2147024809;
LABEL_38:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
        goto LABEL_39;
      }
      v14 = 164;
    }
    else
    {
      v14 = 161;
    }
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      v14,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (void *)v8,
      v23,
      v24,
      v25);
    goto LABEL_38;
  }
  return -2147024809;
}
