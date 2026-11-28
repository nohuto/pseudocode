/*
 * XREFs of ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x180265074
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802681B0 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BC34C (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x180265A64 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180268594 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@detail.c)
 *     ?AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802845A0 (-AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802845DC (-CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBGNPEAUIJsonObject@Json@Data@.c)
 *     ?CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802846D8 (-CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::AddMenuItemToJsonPayload(
        CJsonSerializerHelper **this,
        const struct InputDialMenuItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const unsigned __int16 *v7; // r8
  __int64 v8; // rdx
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  struct Windows::Data::Json::IJsonObject *v13[2]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v13[1] = (struct Windows::Data::Json::IJsonObject *)-2LL;
  v13[0] = 0LL;
  v4 = CInputDialExperienceManager::EnsureWinRTStatics((CInputDialExperienceManager *)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
           v15,
           (__int64 *)v13);
    v5 = v4;
    v15 = 0LL;
    if ( v4 >= 0 )
    {
      v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[50], L"EventType", L"AddItem", v13[0]);
      v5 = v4;
      if ( v4 >= 0 )
      {
        if ( *((_QWORD *)a2 + 3) )
        {
          v7 = (const unsigned __int16 *)((char *)a2 + 8);
          if ( *((_QWORD *)a2 + 4) >= 8uLL )
            v7 = *(const unsigned __int16 **)v7;
          v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[50], L"TextIcon", v7, v13[0]);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1329LL;
            goto LABEL_34;
          }
          LOBYTE(v8) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::GetImpl'::`2'::impl,
            v8);
          if ( *((_QWORD *)a2 + 15) )
          {
            v9 = (const unsigned __int16 *)((char *)a2 + 104);
            if ( *((_QWORD *)a2 + 16) >= 8uLL )
              v9 = *(const unsigned __int16 **)v9;
            v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[50], L"TextIconFontFamily", v9, v13[0]);
            v5 = v4;
            if ( v4 < 0 )
            {
              v6 = 1337LL;
              goto LABEL_34;
            }
          }
          if ( *((_QWORD *)a2 + 19) )
          {
            v10 = (const unsigned __int16 *)((char *)a2 + 136);
            if ( *((_QWORD *)a2 + 20) >= 8uLL )
              v10 = *(const unsigned __int16 **)v10;
            v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
                   this[50],
                   L"TextIconFontFamilyPath",
                   v10,
                   v13[0]);
            v5 = v4;
            if ( v4 < 0 )
            {
              v6 = 1344LL;
              goto LABEL_34;
            }
          }
        }
        else
        {
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                 this[50],
                 L"ImageIconWidth",
                 (double)*((int *)a2 + 24),
                 v13[0]);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1352LL;
            goto LABEL_34;
          }
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                 this[50],
                 L"ImageIconHeight",
                 (double)*((int *)a2 + 25),
                 v13[0]);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1355LL;
            goto LABEL_34;
          }
        }
        v11 = (const unsigned __int16 *)((char *)a2 + 40);
        if ( *((_QWORD *)a2 + 8) >= 8uLL )
          v11 = *(const unsigned __int16 **)v11;
        v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[50], L"TextContent", v11, v13[0]);
        v5 = v4;
        if ( v4 >= 0 )
        {
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(this[50], L"Id", (double)*(int *)a2, v13[0]);
          v5 = v4;
          if ( v4 >= 0 )
          {
            v4 = CJsonSerializerHelper::AddJsonObjectToPayload(this[50], v13[0]);
            v5 = v4;
            if ( v4 >= 0 )
            {
              v5 = 0;
              goto LABEL_36;
            }
            v6 = 1365LL;
          }
          else
          {
            v6 = 1363LL;
          }
        }
        else
        {
          v6 = 1360LL;
        }
      }
      else
      {
        v6 = 1323LL;
      }
    }
    else
    {
      v6 = 1321LL;
    }
  }
  else
  {
    v6 = 1319LL;
  }
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  return v5;
}
