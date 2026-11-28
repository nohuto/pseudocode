/*
 * XREFs of ?OnInput@CControlPanelTypeAhead@@QAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69C5A779
 * Callers:
 *     ?OnInput@CControlPanelCategoryModuleInner@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BF0CC0 (-OnInput@CControlPanelCategoryModuleInner@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FindAndSelectItem@CControlPanelTypeAhead@@AAEJPBG_N@Z @ 0x69C5A8E5 (-_FindAndSelectItem@CControlPanelTypeAhead@@AAEJPBG_N@Z.c)
 *     ?_IncrementSearchString@CControlPanelTypeAhead@@AAEJG@Z @ 0x69C5AAB7 (-_IncrementSearchString@CControlPanelTypeAhead@@AAEJG@Z.c)
 *     ?_SameChars@CControlPanelTypeAhead@@AAE_NPBGG@Z @ 0x69C5AB34 (-_SameChars@CControlPanelTypeAhead@@AAE_NPBGG@Z.c)
 */

void __thiscall CControlPanelTypeAhead::OnInput(CControlPanelTypeAhead *this, struct DirectUI::KeyboardEvent *a2)
{
  unsigned __int16 v3; // ax
  int v4; // esi
  int v5; // eax
  CControlPanelTypeAhead *v6; // ecx
  const unsigned __int16 *v7; // edi
  __int16 *v8; // esi
  __int16 v9; // ax
  int *v10; // eax
  DirectUI::Element **v11; // esi
  int v12; // eax
  DirectUI::Element *v13; // ecx
  int v14; // ecx
  int v15; // [esp+8h] [ebp-44h] BYREF
  bool v16[4]; // [esp+Ch] [ebp-40h]
  DirectUI::Element **v17; // [esp+10h] [ebp-3Ch]
  _BYTE v18[4]; // [esp+14h] [ebp-38h] BYREF
  int v19; // [esp+18h] [ebp-34h]
  int v20; // [esp+28h] [ebp-24h]
  int v21; // [esp+2Ch] [ebp-20h]
  int v22; // [esp+30h] [ebp-1Ch]
  int v23; // [esp+34h] [ebp-18h]
  _BYTE v24[16]; // [esp+38h] [ebp-14h] BYREF

  v17 = (DirectUI::Element **)a2;
  v3 = *((_WORD *)a2 + 12);
  if ( v3 < 0x20u )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 4);
  }
  else
  {
    v4 = 0;
    v15 = 0;
    if ( *((_DWORD *)this + 5) )
    {
      v5 = CControlPanelTypeAhead::_IncrementSearchString(this, v3);
      if ( v5 >= 0 )
      {
        v6 = (CControlPanelTypeAhead *)((char *)this + 4);
        v16[0] = v5 == 0;
        v7 = (const unsigned __int16 *)*((_DWORD *)this + 1);
        if ( v7 )
        {
          v8 = (__int16 *)*((_DWORD *)this + 1);
          do
            v9 = *v8++;
          while ( v9 != (_WORD)v15 );
          v4 = ((char *)v8 - (char *)(v7 + 1)) >> 1;
        }
        if ( v4 == 1 )
        {
          if ( *v7 == 32 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v6);
            v10 = (int *)DirectUI::Button::Click(&v15);
            v11 = v17;
            v12 = *v10;
            v22 = -1;
            v23 = -1;
            v19 = v12;
            v21 = 0;
            v13 = *v17;
            v20 = 1;
            DirectUI::Element::FireEvent(v13, (struct DirectUI::Event *)v18, 1, 0);
LABEL_18:
            *((_BYTE *)v11 + 4) = 1;
            return;
          }
        }
        else if ( v4 <= 0 )
        {
LABEL_17:
          v11 = v17;
          goto LABEL_18;
        }
        if ( CControlPanelTypeAhead::_SameChars(v6, v7, *v7) )
        {
          v16[0] = 1;
          v7 = &v7[v4 - 1];
        }
        if ( CControlPanelTypeAhead::_FindAndSelectItem(this, v7, v16[0]) == 1 )
        {
          MessageBeep(0);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v14,
              (const EVENT_DESCRIPTOR *)Shell32_ControlPanel_TypeAheadSearch_NotFound_Info,
              v14,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v24);
        }
        goto LABEL_17;
      }
    }
  }
}
