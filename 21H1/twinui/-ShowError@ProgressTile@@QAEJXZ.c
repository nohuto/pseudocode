/*
 * XREFs of ?ShowError@ProgressTile@@QAEJXZ @ 0x1037B4A4
 * Callers:
 *     ?OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z @ 0x103789B0 (-OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z @ 0x10379EB0 (-_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x10238A12 (-GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?TriggerExpand@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0HPAK@Z @ 0x1037B6E0 (-TriggerExpand@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0HPAK@Z.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 */

int __usercall ProgressTile::ShowError@<eax>(ProgressTile *this@<ecx>, const unsigned __int16 *a2@<edi>)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  int v5; // ebx
  struct DirectUI::Element *v6; // eax
  int v7; // eax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // eax
  unsigned int Color; // eax
  unsigned int v11; // eax
  int v12; // ecx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // eax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // eax
  int v18; // ecx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // edi
  struct DirectUI::Element *v22; // [esp-10h] [ebp-30h]
  int v23; // [esp-Ch] [ebp-2Ch]
  HINSTANCE v24; // [esp+0h] [ebp-20h]
  int v25; // [esp+8h] [ebp-18h] BYREF
  _BYTE v26[16]; // [esp+Ch] [ebp-14h] BYREF

  v3 = StrToID(L"eProgressError");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v5 = DirectUI::Element::SetLayoutPos(Descendent, -3);
  if ( v5 >= 0 )
  {
    v6 = (struct DirectUI::Element *)*((_DWORD *)this + 73);
    if ( v6 )
    {
      v7 = DUI_SetDescendentElementText(v6, 0, a2, v24);
    }
    else
    {
      v8 = StrToID(L"eErrorString");
      v9 = DirectUI::Element::FindDescendent(this, v8);
      v7 = DirectUI::Element::SetLayoutPos(v9, -3);
    }
    v5 = v7;
    if ( v7 >= 0 )
    {
      Color = CImmersiveColor::GetColor((void *)0x2D);
      v5 = DirectUI::Element::SetBackgroundColor(this, Color);
      if ( v5 >= 0 )
      {
        v11 = CImmersiveColor::GetColor((void *)0x100);
        v5 = DirectUI::Element::SetForegroundColor(this, v11);
        if ( v5 >= 0 )
        {
          v5 = DirectUI::Element::SetActive(this, 0);
          if ( v5 >= 0 )
          {
            v25 = 0;
            v23 = v12;
            v13 = StrToID(L"eErrorContainer");
            v22 = DirectUI::Element::FindDescendent(this, v13);
            v14 = StrToID(L"eTileContainer");
            v15 = DirectUI::Element::FindDescendent(this, v14);
            if ( DirectUI::DuiPVLTrigger::TriggerExpand(
                   (DirectUI::DuiPVLTrigger *)&v25,
                   v15,
                   v22,
                   v23,
                   (unsigned int *)this + 83) < 0 )
            {
              v16 = StrToID(L"eErrorContainer");
              v17 = DirectUI::Element::FindDescendent(this, v16);
              v5 = DirectUI::Element::SetLayoutPos(v17, 1);
              if ( v5 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McGenEventWrite_EventWriteTransfer(
                  (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                  (const EVENT_DESCRIPTOR *)&Share_RunningShareEntry_Expand,
                  v18,
                  1u,
                  (PEVENT_DATA_DESCRIPTOR)v26);
            }
            v19 = StrToID(L"eErrorCancel");
            v20 = DirectUI::Element::FindDescendent(this, v19);
            (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v20 + 84))(v20);
            CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v25);
          }
        }
      }
    }
  }
  return v5;
}
