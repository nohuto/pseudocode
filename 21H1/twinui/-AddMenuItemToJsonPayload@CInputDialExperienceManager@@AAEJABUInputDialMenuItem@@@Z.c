/*
 * XREFs of ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AAEJABUInputDialMenuItem@@@Z @ 0x1028E036
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x10290740 (-PopulateMenu@CInputDialExperienceManager@@UAEJABV-$vector@UInputDialMenuItem@@V-$allocator@UInp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@details@wil@@QAE_NXZ @ 0x101404FC (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFon.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AAEJXZ @ 0x1028E997 (-EnsureWinRTStatics@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?AddJsonObjectToPayload@CJsonSerializerHelper@@QAEJPAUIJsonObject@Json@Data@Windows@@@Z @ 0x102A6656 (-AddJsonObjectToPayload@CJsonSerializerHelper@@QAEJPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x102A6684 (-CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QAEJPBGNPAUIJsonObject@Json@Data@Win.c)
 *     ?CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x102A6735 (-CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QAEJPBG0PAUIJsonObject@Json@Data@Win.c)
 */

void *__thiscall CInputDialExperienceManager::AddMenuItemToJsonPayload(
        CJsonSerializerHelper **this,
        const struct InputDialMenuItem *a2)
{
  void *v3; // esi
  int v4; // edx
  int v5; // esi
  const unsigned __int16 *v6; // eax
  const unsigned __int16 *v7; // eax
  const unsigned __int16 *v8; // eax
  const unsigned __int16 *v9; // eax
  _BYTE v11[12]; // [esp-4h] [ebp-50h]
  _BYTE v12[12]; // [esp-4h] [ebp-50h]
  _BYTE v13[12]; // [esp-4h] [ebp-50h]
  unsigned int v14; // [esp+8h] [ebp-44h]
  const char *v15; // [esp+Ch] [ebp-40h]
  int v16; // [esp+10h] [ebp-3Ch]
  struct Windows::Data::Json::IJsonObject *v17; // [esp+20h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+24h] [ebp-28h] BYREF
  int v19; // [esp+38h] [ebp-14h]
  int v20; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  v17 = 0;
  v20 = 0;
  v3 = (void *)CInputDialExperienceManager::EnsureWinRTStatics((CInputDialExperienceManager *)this);
  if ( (int)v3 >= 0 )
  {
    v19 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    LOBYTE(v20) = 1;
    v5 = v19;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
    v3 = (void *)Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&v17, v5, (int)this);
    LOBYTE(v20) = 0;
    v19 = 0;
    if ( (int)v3 >= 0 )
    {
      v3 = (void *)CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[66], L"EventType", L"AddItem", v17);
      if ( (int)v3 >= 0 )
      {
        if ( *((_DWORD *)a2 + 5) )
        {
          v6 = (const unsigned __int16 *)((char *)a2 + 4);
          if ( *((_DWORD *)a2 + 6) >= 8u )
            v6 = *(const unsigned __int16 **)v6;
          v3 = (void *)CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[66], L"TextIcon", v6, v17);
          if ( (int)v3 < 0 )
          {
            v4 = 1329;
            goto LABEL_34;
          }
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::__private_IsEnabledPreCheck(`wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::GetImpl'::`2'::impl);
          if ( *((_DWORD *)a2 + 22) )
          {
            v7 = (const unsigned __int16 *)((char *)a2 + 72);
            if ( *((_DWORD *)a2 + 23) >= 8u )
              v7 = *(const unsigned __int16 **)v7;
            v3 = (void *)CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
                           this[66],
                           L"TextIconFontFamily",
                           v7,
                           v17);
            if ( (int)v3 < 0 )
            {
              v4 = 1337;
              goto LABEL_34;
            }
          }
          if ( *((_DWORD *)a2 + 28) )
          {
            v8 = (const unsigned __int16 *)((char *)a2 + 96);
            if ( *((_DWORD *)a2 + 29) >= 8u )
              v8 = *(const unsigned __int16 **)v8;
            v3 = (void *)CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
                           this[66],
                           L"TextIconFontFamilyPath",
                           v8,
                           v17);
            if ( (int)v3 < 0 )
            {
              v4 = 1344;
              goto LABEL_34;
            }
          }
        }
        else
        {
          *(double *)&v11[4] = (double)*((unsigned int *)a2 + 16);
          *(_DWORD *)v11 = v17;
          v3 = (void *)CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                         this[66],
                         L"ImageIconWidth",
                         *(double *)v11,
                         *(struct Windows::Data::Json::IJsonObject **)&v11[8]);
          if ( (int)v3 < 0 )
          {
            v4 = 1352;
            goto LABEL_34;
          }
          *(double *)&v12[4] = (double)*((unsigned int *)a2 + 17);
          *(_DWORD *)v12 = v17;
          v3 = (void *)CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                         this[66],
                         L"ImageIconHeight",
                         *(double *)v12,
                         *(struct Windows::Data::Json::IJsonObject **)&v12[8]);
          if ( (int)v3 < 0 )
          {
            v4 = 1355;
            goto LABEL_34;
          }
        }
        v9 = (const unsigned __int16 *)((char *)a2 + 28);
        if ( *((_DWORD *)a2 + 12) >= 8u )
          v9 = *(const unsigned __int16 **)v9;
        v3 = (void *)CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[66], L"TextContent", v9, v17);
        if ( (int)v3 >= 0 )
        {
          *(double *)&v13[4] = (double)*(unsigned int *)a2;
          *(_DWORD *)v13 = v17;
          v3 = (void *)CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                         this[66],
                         L"Id",
                         *(double *)v13,
                         *(struct Windows::Data::Json::IJsonObject **)&v13[8]);
          if ( (int)v3 >= 0 )
          {
            v3 = (void *)CJsonSerializerHelper::AddJsonObjectToPayload(this[66], v17);
            if ( (int)v3 >= 0 )
            {
              v3 = 0;
              goto LABEL_36;
            }
            v4 = 1365;
          }
          else
          {
            v4 = 1363;
          }
        }
        else
        {
          v4 = 1360;
        }
      }
      else
      {
        v4 = 1323;
      }
    }
    else
    {
      v4 = 1321;
    }
  }
  else
  {
    v4 = 1319;
  }
LABEL_34:
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v3,
    v14,
    v15,
    v16);
LABEL_36:
  v20 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  return v3;
}
