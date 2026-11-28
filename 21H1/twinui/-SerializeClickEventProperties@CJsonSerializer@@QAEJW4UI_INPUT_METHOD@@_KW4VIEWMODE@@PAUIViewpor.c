/*
 * XREFs of ?SerializeClickEventProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020A50E
 * Callers:
 *     _lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::operator() @ 0x101F5511 (_lambda_0fa5c6533db4df2229a12c4cd5d5dda3_--operator().c)
 *     _lambda_53d79c9303a76f9993d986341dcbb65b_::operator() @ 0x101F6026 (_lambda_53d79c9303a76f9993d986341dcbb65b_--operator().c)
 *     _lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::operator() @ 0x101F6A52 (_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AAEQBGW4UI_INPUT_METHOD@@@Z @ 0x1020CD84 (-_InputMethodToString@CJsonSerializer@@AAEQBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AAEJPAUIViewportData@@PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D394 (-_SetViewport@CJsonSerializer@@AAEJPAUIViewportData@@PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z @ 0x1020D458 (-_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AAEQBGW4VIEWMODE@@@Z @ 0x1020D4FD (-_ViewmodeToString@CJsonSerializer@@AAEQBGW4VIEWMODE@@@Z.c)
 *     _McTemplateU0qqxz_EventWriteTransfer@28 @ 0x1020D53E (_McTemplateU0qqxz_EventWriteTransfer@28.c)
 */

int __thiscall CJsonSerializer::SerializeClickEventProperties(
        CJsonSerializer *this,
        int a2,
        unsigned __int64 a3,
        int a4,
        struct IViewportData *a5,
        unsigned __int16 **a6)
{
  int v7; // esi
  int v8; // esi
  const unsigned __int16 *v9; // eax
  const unsigned __int16 *v10; // eax
  CJsonSerializer *v11; // ecx
  _BYTE v13[12]; // [esp-4h] [ebp-5Ch]
  struct Windows::Data::Json::IJsonObject *v14; // [esp+4h] [ebp-54h]
  struct Windows::Data::Json::IJsonObject *v15; // [esp+4h] [ebp-54h]
  struct Windows::Data::Json::IJsonObject *StackCookie; // [esp+14h] [ebp-44h] BYREF
  _DWORD StackCookie_4[3]; // [esp+18h] [ebp-40h] BYREF
  struct IViewportData *v18; // [esp+24h] [ebp-34h]
  int v19; // [esp+28h] [ebp-30h]
  int v20; // [esp+2Ch] [ebp-2Ch]
  double v21; // [esp+30h] [ebp-28h]
  HSTRING_HEADER hstringHeader; // [esp+3Ch] [ebp-1Ch] BYREF
  int v23; // [esp+50h] [ebp-8h]

  v20 = a2;
  v19 = a4;
  v18 = a5;
  *a6 = 0;
  StackCookie = 0;
  v23 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v7 = v23;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  v8 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&StackCookie, v7, (int)a6);
  if ( v8 >= 0 )
  {
    v14 = StackCookie;
    v9 = (const unsigned __int16 *)CJsonSerializer::_InputMethodToString(v20);
    v8 = CJsonSerializer::_CreateAndSetStringValue(this, L"Type", v9, v14);
    if ( v8 >= 0 )
    {
      StackCookie_4[0] = 0;
      StackCookie_4[1] = HIDWORD(a3) & 0x80000000;
      v21 = (double)a3;
      *(double *)&v13[4] = v21;
      *(_DWORD *)v13 = StackCookie;
      v8 = CJsonSerializer::_CreateAndSetNumberValue(
             this,
             L"TS",
             *(double *)v13,
             (struct Windows::Data::Json::IJsonObject *)HIDWORD(v21));
      if ( v8 >= 0 )
      {
        v15 = StackCookie;
        v10 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(v19);
        v8 = CJsonSerializer::_CreateAndSetStringValue(this, L"ViewMode", v10, v15);
        if ( v8 >= 0 )
        {
          v8 = (*(int (__thiscall **)(_DWORD, struct IViewportData *, _DWORD *))(*(_DWORD *)v18 + 16))(
                 *(_DWORD *)(*(_DWORD *)v18 + 16),
                 v18,
                 StackCookie_4);
          if ( v8 >= 0 )
          {
            if ( StackCookie_4[0] == 1 )
              v8 = CJsonSerializer::_CreateAndSetStringValue(this, L"Result", L"SameIG", StackCookie);
            if ( v8 >= 0 )
            {
              v8 = CJsonSerializer::_SetViewport(this, v18, StackCookie);
              if ( v8 >= 0 )
              {
                v8 = CJsonSerializer::_StringifyObject(v11, StackCookie, a6);
                if ( v8 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  McTemplateU0qqxz_EventWriteTransfer(v20, a3, v19, v19 >> 31, *a6);
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  return v8;
}
