/*
 * XREFs of ?_PopulateIcon@AccountsSettingsButton@@AAEJU_tagICON_DETAILS@@@Z @ 0x10361A73
 * Callers:
 *     ?_InitItem@AccountsSettingsButton@@AAEJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PAVAppInfo@@IPAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x10361819 (-_InitItem@AccountsSettingsButton@@AAEJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTI.c)
 * Callees:
 *     ?_UpdateIcon@AccountsSettingsButton@@AAEJXZ @ 0x10361B7B (-_UpdateIcon@AccountsSettingsButton@@AAEJXZ.c)
 *     ?DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z @ 0x103CCE0C (-DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

int __thiscall AccountsSettingsButton::_PopulateIcon(DirectUI::Element *this, _DWORD *a2, HICON *a3, HICON *a4)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // eax
  int v7; // ecx
  int result; // eax
  struct DirectUI::Value *Graphic; // eax
  DirectUI::Value *v10; // ecx
  struct DirectUI::Value *v11; // edi
  DirectUI::Value *v12; // ecx
  struct DirectUI::Value *v13; // [esp+8h] [ebp-4h]

  if ( a2 && *a2 )
  {
    *((_DWORD *)this + 78) = 0;
    v5 = StrToID(L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    if ( Descendent )
    {
      result = DUI_SetElementIcon(Descendent, *a2, v7);
      *a2 = 0;
    }
    else
    {
      return -2147024882;
    }
  }
  else if ( a4 && a3 && *a4 && *a3 )
  {
    *((_DWORD *)this + 78) = 1;
    Graphic = DirectUI::Value::CreateGraphic(*a4, 0, 0, 0);
    v13 = Graphic;
    if ( !Graphic )
      return -2147024882;
    v10 = (DirectUI::Value *)*((_DWORD *)this + 77);
    if ( v10 )
    {
      *((_DWORD *)this + 77) = 0;
      DirectUI::Value::Release(v10);
      Graphic = v13;
    }
    *((_DWORD *)this + 77) = Graphic;
    *a4 = 0;
    v11 = DirectUI::Value::CreateGraphic(*a3, 0, 0, 0);
    if ( v11 )
    {
      v12 = (DirectUI::Value *)*((_DWORD *)this + 76);
      if ( v12 )
      {
        *((_DWORD *)this + 76) = 0;
        DirectUI::Value::Release(v12);
      }
      *((_DWORD *)this + 76) = v11;
      *a3 = 0;
      return AccountsSettingsButton::_UpdateIcon(this);
    }
    else
    {
      return -2147024882;
    }
  }
  else
  {
    return -2147024809;
  }
  return result;
}
