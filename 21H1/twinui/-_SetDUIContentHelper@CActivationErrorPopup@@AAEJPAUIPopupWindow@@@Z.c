/*
 * XREFs of ?_SetDUIContentHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101AF400
 * Callers:
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AAEJXZ @ 0x101AEE3F (-_CreateAndFillPopup@CActivationErrorPopup@@AAEJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafeElementListenerCB@@@Z @ 0x101A9EB1 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafe.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QAEJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x101AF188 (-_GetErrorMessage@CActivationErrorPopup@@QAEJAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Win.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __thiscall CActivationErrorPopup::_SetDUIContentHelper(CActivationErrorPopup *this, struct IPopupWindow *a2)
{
  int inited; // esi
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v5; // ebx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // ebx
  int v8; // eax
  void *ErrorMessage; // eax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // eax
  DirectUI::Element *v12; // ebx
  HINSTANCE v13; // ecx
  unsigned int v14; // edx
  struct DirectUI::Element *v16; // [esp-8h] [ebp-38h]
  const unsigned __int16 **v17; // [esp+0h] [ebp-30h]
  unsigned __int16 *v18; // [esp+4h] [ebp-2Ch]
  int v19; // [esp+8h] [ebp-28h]
  const unsigned __int16 *v20[3]; // [esp+Ch] [ebp-24h] BYREF
  int v21[3]; // [esp+18h] [ebp-18h] BYREF
  unsigned int v22; // [esp+24h] [ebp-Ch] BYREF
  struct DirectUI::Element *v23; // [esp+28h] [ebp-8h] BYREF
  unsigned __int16 v24; // [esp+2Ch] [ebp-4h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  v23 = 0;
  inited = *((_DWORD *)this + 1);
  if ( inited == -2147024875 )
  {
    inited = CDUIResourceManager::InitThread(
               &g_resmgrActivationErrorPopupDUI,
               *((_DWORD *)this + 2),
               *((_DWORD *)this + 3) & 2);
    *((_DWORD *)this + 1) = inited;
  }
  if ( inited >= 0 )
  {
    if ( dwTlsIndex == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dwTlsIndex)) == 0 )
      v5 = 0;
    else
      v5 = *Value;
    if ( v5 )
    {
      inited = DirectUI::DUIXmlParser::SetXMLFromResource(v5, 0x2969u, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
      if ( inited >= 0 )
      {
        inited = DirectUI::DUIXmlParser::CreateElement(v5, L"main", v23, 0, 0, &v23);
        if ( inited >= 0 )
        {
          v6 = StrToID(L"Message");
          Descendent = DirectUI::Element::FindDescendent(v23, v6);
          if ( !Descendent )
            goto LABEL_29;
          v8 = *((_DWORD *)this + 4);
          inited = 0;
          if ( !*(_DWORD *)(v8 + 16) && !*(_DWORD *)(v8 + 20) )
          {
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            goto LABEL_18;
          }
          memset(v21, 0, sizeof(v21));
          ErrorMessage = (void *)CActivationErrorPopup::_GetErrorMessage(this, v21);
          inited = (int)ErrorMessage;
          if ( (int)ErrorMessage >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v21[0]);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v21);
            inited = 0;
LABEL_18:
            v10 = StrToID(L"ActionLink");
            v11 = DirectUI::Element::FindDescendent(v23, v10);
            v12 = v11;
            if ( v11 )
            {
              v13 = (HINSTANCE)*((_DWORD *)this + 4);
              v14 = *((_DWORD *)v13 + 6);
              if ( v14 )
              {
                inited = -2147467259;
                memset(v20, 0, sizeof(v20));
                if ( Windows::Internal::ResourceString::FindAndSize(
                       v14,
                       (HMODULE)&_ImageBase,
                       v13,
                       (const WCHAR **)&v22,
                       &v24,
                       v17,
                       v18) )
                {
                  inited = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             v20,
                             (unsigned __int16 *)v22,
                             v24);
                }
                if ( inited >= 0 )
                  DirectUI::Element::SetContentString(v12, v20[0]);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
              }
              else
              {
                DirectUI::Element::SetLayoutPos(v11, -3);
              }
              if ( inited >= 0 )
              {
                inited = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, struct DirectUI::Element *))(*(_DWORD *)a2 + 172))(
                           *(_DWORD *)(*(_DWORD *)a2 + 172),
                           a2,
                           v23);
                if ( inited >= 0 )
                {
                  v16 = v23;
                  *((_DWORD *)this + 14) = v23;
                  return CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                           (_DWORD *)this + 9,
                           (int)v16,
                           (int)this);
                }
              }
LABEL_30:
              DirectUI::Element::Destroy(v23, 0);
              return inited;
            }
LABEL_29:
            inited = -2147467259;
            goto LABEL_30;
          }
          wil::details::in1diag3::Return_Hr(
            2450,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            ErrorMessage,
            (unsigned int)v17,
            (const char *)v18,
            v19);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v21);
        }
      }
    }
  }
  return inited;
}
