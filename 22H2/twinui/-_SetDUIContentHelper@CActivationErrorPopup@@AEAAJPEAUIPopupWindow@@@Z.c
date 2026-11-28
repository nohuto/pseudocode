/*
 * XREFs of ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180143F28
 * Callers:
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x1801437E0 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18000DBE4 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18000DE20 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000E010 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006ABB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18013CD58 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180143C18 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 */

__int64 __fastcall CActivationErrorPopup::_SetDUIContentHelper(CActivationErrorPopup *this, struct IPopupWindow *a2)
{
  int inited; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::DUIXmlParser *v6; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rsi
  __int64 v9; // rax
  int ErrorMessage; // eax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  __int64 v13; // r8
  DirectUI::Element *v14; // rsi
  unsigned int v15; // edx
  const unsigned __int16 *v16; // r14
  int v17; // eax
  struct DirectUI::Element *v18; // rdx
  WCHAR *v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h]
  __int64 v22; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned __int16 v24; // [rsp+80h] [rbp+30h] BYREF
  struct DirectUI::Element *v25; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v26; // [rsp+98h] [rbp+48h] BYREF

  v25 = 0LL;
  inited = *((_DWORD *)this + 2);
  if ( inited == -2147024875 )
  {
    inited = CDUIResourceManager::InitThread((__int64)g_resmgrActivationErrorPopupDUI, *((_DWORD *)this + 3));
    *((_DWORD *)this + 2) = inited;
  }
  if ( inited >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrActivationErrorPopupDUI);
    v6 = ParserForThread;
    if ( ParserForThread )
    {
      inited = DirectUI::DUIXmlParser::SetXMLFromResource(
                 ParserForThread,
                 0x2969u,
                 (HINSTANCE)&_ImageBase,
                 (HINSTANCE)&_ImageBase);
      if ( inited >= 0 )
      {
        inited = DirectUI::DUIXmlParser::CreateElement(v6, L"main", v25, 0LL, 0LL, &v25);
        if ( inited >= 0 )
        {
          v7 = StrToID(L"Message");
          Descendent = DirectUI::Element::FindDescendent(v25, v7);
          if ( !Descendent )
            goto LABEL_25;
          v9 = *((_QWORD *)this + 3);
          if ( !*(_DWORD *)(v9 + 20) && !*(_DWORD *)(v9 + 24) )
          {
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            goto LABEL_14;
          }
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          ErrorMessage = CActivationErrorPopup::_GetErrorMessage((__int64)this, &v20);
          inited = ErrorMessage;
          if ( ErrorMessage >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v20);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
LABEL_14:
            v11 = StrToID(L"ActionLink");
            v12 = DirectUI::Element::FindDescendent(v25, v11);
            v14 = v12;
            if ( v12 )
            {
              inited = 0;
              v15 = *(_DWORD *)(*((_QWORD *)this + 3) + 28LL);
              if ( v15 )
              {
                v21 = 0LL;
                v22 = 0LL;
                v16 = 0LL;
                v20 = 0LL;
                inited = -2147467259;
                if ( Windows::Internal::ResourceString::FindAndSize(
                       (HINSTANCE)&_ImageBase,
                       v15,
                       v13,
                       (const unsigned __int16 **)&v26,
                       &v24) )
                {
                  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)&v20,
                          (__int64)v26,
                          v24);
                  v16 = (const unsigned __int16 *)v20;
                  inited = v17;
                }
                if ( inited >= 0 )
                  DirectUI::Element::SetContentString(v14, v16);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
              }
              else
              {
                DirectUI::Element::SetLayoutPos(v12, -3);
              }
              if ( inited >= 0 )
              {
                inited = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)a2 + 344LL))(
                           a2,
                           v25);
                if ( inited >= 0 )
                {
                  v18 = v25;
                  *((_QWORD *)this + 13) = v25;
                  return (unsigned int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                                         (__int64)this + 64,
                                         (__int64)v18,
                                         (__int64)this);
                }
              }
LABEL_26:
              DirectUI::Element::Destroy(v25, 0);
              return (unsigned int)inited;
            }
LABEL_25:
            inited = -2147467259;
            goto LABEL_26;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9A5,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        }
      }
    }
  }
  return (unsigned int)inited;
}
