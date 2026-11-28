/*
 * XREFs of ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180394428
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180392D20 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18000DCB4 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180164820 (McTemplateU0z_EventWriteTransfer.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180378610 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x180394A40 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180394AC0 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x180394CA8 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180395084 (-_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall SharingUI::_ReportError(__int64 a1, char a2, UINT a3, WCHAR *a4)
{
  int StringWithSourceTitle; // edi
  int v9; // ebp
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rcx
  DirectUI::Element *v16; // r14
  WCHAR *v17; // rdx
  int v18; // esi
  const wchar_t *v19; // rcx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  struct DirectUI::Element *v22; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-248h] BYREF

  SharingUI::_StopTimers((SharingUI *)a1);
  StringWithSourceTitle = 0;
  v22 = 0LL;
  v9 = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    v10 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v10);
    StringWithSourceTitle = CDUIResourceManager::CreateElement(
                              (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                              L"InlineErrorContainer",
                              0LL,
                              Descendent,
                              0LL,
                              &v22);
    if ( StringWithSourceTitle < 0 )
      goto LABEL_20;
    v12 = StrToID(L"eDescription");
    v13 = DirectUI::Element::FindDescendent(v22, v12);
    SharingUI::_UpdateDescription((SharingUI *)a1, v13);
    v14 = StrToID(L"eInlineErrorText");
    v15 = v22;
  }
  else
  {
    v14 = StrToID(L"eGeneralErrorText");
    v15 = (DirectUI::Element *)a1;
  }
  v16 = DirectUI::Element::FindDescendent(v15, v14);
  if ( !a4 )
  {
    if ( (a2 & 2) != 0 )
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(
                                *(_DWORD *)(a1 + 328),
                                *(const WCHAR **)(a1 + 264),
                                *(HWND *)(a1 + 240),
                                0,
                                a3,
                                (unsigned __int16 *)Buffer);
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 255) - 1) <= 0xFE )
      {
        StringWithSourceTitle = 0;
LABEL_13:
        v17 = Buffer;
        goto LABEL_14;
      }
      StringWithSourceTitle = -2147024774;
    }
    if ( StringWithSourceTitle < 0 )
      goto LABEL_20;
    goto LABEL_13;
  }
  v17 = a4;
LABEL_14:
  DirectUI::Element::SetContentString(v16, (const unsigned __int16 *)v17);
  if ( (a2 & 1) != 0 )
    StringWithSourceTitle = SharingUI::_TransitionContentTo((SharingUI *)a1, v22);
  if ( StringWithSourceTitle >= 0 )
  {
    v18 = a2 & 4;
    v19 = L"eMainView";
    if ( !v9 )
      v19 = L"eGeneralError";
    v20 = StrToID(v19);
    v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v20);
    SharingUI::_TransitionViewTo((SharingUI *)a1, v21, v18 != 0);
  }
LABEL_20:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &PerfTrack_Share_InvokeToErrorShown_Stop,
      *(const wchar_t **)(a1 + 264));
}
