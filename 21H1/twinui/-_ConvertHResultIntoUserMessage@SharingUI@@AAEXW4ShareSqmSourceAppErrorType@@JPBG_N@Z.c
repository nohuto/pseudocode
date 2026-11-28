/*
 * XREFs of ?_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z @ 0x1037E869
 * Callers:
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z @ 0x1037F6D0 (-_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AAEXK@Z @ 0x1037FB03 (-_SelectSharableItem@SharingUI@@AAEXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1037FCA8 (-_ShowSelectorFlyout@SharingUI@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_UpdateMainView@SharingUI@@AAEXXZ @ 0x103802CB (-_UpdateMainView@SharingUI@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z @ 0x1037F918 (-_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z.c)
 *     _WPP_SF_qddS@32 @ 0x10380506 (_WPP_SF_qddS@32.c)
 */

PVOID __thiscall SharingUI::_ConvertHResultIntoUserMessage(_DWORD *this, int a2, int a3, int a4, unsigned __int8 a5)
{
  PVOID result; // eax
  int v7; // ebx
  int v8; // ecx
  unsigned int i; // eax
  int v10; // ecx
  int (__thiscall *v11)(_DWORD, int, int, int); // edi
  int v12; // [esp+Ch] [ebp-4h]

  result = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    result = (PVOID)WPP_SF_qddS(
                      *((_DWORD *)WPP_GLOBAL_Control + 24),
                      *((_DWORD *)WPP_GLOBAL_Control + 25),
                      (char)this,
                      a3,
                      this[49],
                      a4);
  }
  if ( a3 )
  {
    v7 = -1;
    v8 = 4 * a5;
    for ( i = 0; i < 32; i += 4 )
    {
      if ( a3 == dword_1004A2B0[i] )
      {
        v7 = dword_1004A2B4[i];
        v8 |= dword_1004A2B8[i];
      }
    }
    v12 = v8;
    if ( v7 == -1 )
      v7 = 2706;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Share_ShowErrorUI_Info,
        a3);
      v8 = v12;
    }
    result = (PVOID)SharingUI::_ReportError(this, v8, v7, a4);
    v10 = this[35];
    if ( v10 )
    {
      v11 = *(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v10 + 112);
      if ( a4 )
        return (PVOID)v11(v11, v10, a3, a4);
      else
        return (PVOID)v11(v11, v10, a3, (int)L"SharingUI");
    }
  }
  return result;
}
