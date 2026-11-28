/*
 * XREFs of ?_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z @ 0x1037F918
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z @ 0x1037E869 (-_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ?GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z @ 0x1036A9B0 (-GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z.c)
 *     ?_TransitionContentTo@SharingUI@@AAEJPAVElement@DirectUI@@@Z @ 0x1037FE3F (-_TransitionContentTo@SharingUI@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AAEXPAVElement@DirectUI@@_N@Z @ 0x1037FFA4 (-_TransitionViewTo@SharingUI@@AAEXPAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateDescription@SharingUI@@AAEXPAVElement@DirectUI@@@Z @ 0x10380272 (-_UpdateDescription@SharingUI@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

void __thiscall SharingUI::_ReportError(HINSTANCE this, char a2, UINT uID, const unsigned __int16 *a4)
{
  HRESULT StringWithSourceTitle; // edi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // eax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // ecx
  DirectUI::Element *v12; // eax
  int v13; // eax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // eax
  DirectUI::Element *v16; // [esp+14h] [ebp-20Ch]
  struct DirectUI::Element *v17; // [esp+18h] [ebp-208h] BYREF
  WCHAR Buffer[256]; // [esp+1Ch] [ebp-204h] BYREF

  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)(this + 76));
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)(this + 80));
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)(this + 84));
  StringWithSourceTitle = 0;
  v17 = 0;
  if ( (a2 & 1) != 0 )
  {
    v6 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v6);
    StringWithSourceTitle = CDUIResourceManager::CreateElement(
                              (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
                              L"InlineErrorContainer",
                              0,
                              Descendent,
                              0,
                              &v17);
    if ( StringWithSourceTitle < 0 )
      goto LABEL_21;
    v8 = StrToID(L"eDescription");
    v9 = DirectUI::Element::FindDescendent(v17, v8);
    SharingUI::_UpdateDescription(this, v9);
    v10 = StrToID(L"eInlineErrorText");
    v11 = v17;
  }
  else
  {
    v10 = StrToID(L"eGeneralErrorText");
    v11 = (DirectUI::Element *)this;
  }
  v12 = DirectUI::Element::FindDescendent(v11, v10);
  v16 = v12;
  if ( !a4 )
  {
    if ( (a2 & 2) != 0 )
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(
                                *((_DWORD *)this + 49),
                                *((const WCHAR **)this + 41),
                                *((_DWORD *)this + 38),
                                0,
                                uID,
                                (unsigned __int16 *)Buffer,
                                0);
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 255) - 1) <= 0xFE )
      {
        StringWithSourceTitle = 0;
LABEL_13:
        DirectUI::Element::SetContentString(v16, (const unsigned __int16 *)Buffer);
        goto LABEL_14;
      }
      StringWithSourceTitle = -2147024774;
    }
    if ( StringWithSourceTitle < 0 )
      goto LABEL_21;
    goto LABEL_13;
  }
  DirectUI::Element::SetContentString(v12, a4);
LABEL_14:
  v13 = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    StringWithSourceTitle = SharingUI::_TransitionContentTo((SharingUI *)this, v17);
    v13 = a2 & 1;
  }
  if ( StringWithSourceTitle >= 0 )
  {
    if ( v13 )
      v14 = StrToID(L"eMainView");
    else
      v14 = StrToID(L"eGeneralError");
    v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
    SharingUI::_TransitionViewTo((SharingUI *)this, v15, (a2 & 4) != 0);
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)PerfTrack_Share_InvokeToErrorShown_Stop,
      *((const unsigned __int16 **)this + 41));
}
