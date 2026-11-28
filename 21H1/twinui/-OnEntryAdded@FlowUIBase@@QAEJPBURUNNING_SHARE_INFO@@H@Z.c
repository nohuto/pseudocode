/*
 * XREFs of ?OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z @ 0x10378515
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@UAEXXZ @ 0x10377E80 (-DoInvoke@-$InvokeHelper@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@UAEXXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?FreeRunningShareInfo@@YGXPAURUNNING_SHARE_INFO@@@Z @ 0x10368972 (-FreeRunningShareInfo@@YGXPAURUNNING_SHARE_INFO@@@Z.c)
 *     ??$element_cast@VPreviousShareLink@@@@YGPAVPreviousShareLink@@PAVElement@DirectUI@@@Z @ 0x103771C8 (--$element_cast@VPreviousShareLink@@@@YGPAVPreviousShareLink@@PAVElement@DirectUI@@@Z.c)
 *     ?CloneRunningShareInfo@@YGJABURUNNING_SHARE_INFO@@PAU1@@Z @ 0x103776F1 (-CloneRunningShareInfo@@YGJABURUNNING_SHARE_INFO@@PAU1@@Z.c)
 *     ?RsiRepA@@YGPADABURUNNING_SHARE_INFO@@@Z @ 0x10379653 (-RsiRepA@@YGPADABURUNNING_SHARE_INFO@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IAEPAVElement@DirectUI@@ABU_GUID@@PAPAV23@@Z @ 0x10379977 (-_FindRunningShareTile@FlowUIBase@@IAEPAVElement@DirectUI@@ABU_GUID@@PAPAV23@@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IAEJXZ @ 0x10379BB3 (-_OnEntryCountChanged@FlowUIBase@@IAEJXZ.c)
 *     _WPP_SF_sd@24 @ 0x1037A138 (_WPP_SF_sd@24_ea_1037A138.c)
 *     ?CreateAndInitialize@ProgressTile@@SGJPAVElement@DirectUI@@ABURUNNING_SHARE_INFO@@HPAUIShellTaskScheduler@@PAPAV23@@Z @ 0x1037AE86 (-CreateAndInitialize@ProgressTile@@SGJPAVElement@DirectUI@@ABURUNNING_SHARE_INFO@@HPAUIShellTask.c)
 */

int __thiscall FlowUIBase::OnEntryAdded(
        const struct RUNNING_SHARE_INFO **this,
        struct _GUID *a2,
        struct RUNNING_SHARE_INFO *a3)
{
  char *v4; // eax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // eax
  LPVOID *v7; // eax
  unsigned __int16 **v8; // edi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // eax
  char v12; // [esp-4h] [ebp-14h]
  struct DirectUI::Element *v13; // [esp-4h] [ebp-14h]
  struct _GUID *v14; // [esp+0h] [ebp-10h]
  struct _GUID *v15; // [esp+4h] [ebp-Ch]
  int RunningShareTile; // [esp+Ch] [ebp-4h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = RsiRepA(a3);
    WPP_SF_sd(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), v4, v12);
  }
  if ( this[45] == (const struct RUNNING_SHARE_INFO *)1 )
  {
    v5 = StrToID(L"ePreviousShareLink");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
    v7 = (LPVOID *)element_cast<PreviousShareLink>(Descendent);
    v8 = (unsigned __int16 **)v7;
    if ( a2[3].Data1 == 1 )
    {
      if ( *(const struct RUNNING_SHARE_INFO **)a2[2].Data4 == this[59] )
      {
        FreeRunningShareInfo(v7 + 64);
        if ( CloneRunningShareInfo((int)a2, v8 + 64) >= 0 )
        {
          DirectUI::Element::SetLayoutPos((DirectUI::Element *)v8, 1);
          DirectUI::Element::SetVisible((DirectUI::Element *)v8, 1);
        }
      }
      return 0;
    }
    if ( DirectUI::Element::GetLayoutPos((DirectUI::Element *)v7) != -3 && IsEqualGUID(v14, v15) )
    {
      DirectUI::Element::SetLayoutPos((DirectUI::Element *)v8, -3);
      DirectUI::Element::SetVisible((DirectUI::Element *)v8, 0);
    }
  }
  RunningShareTile = (int)FlowUIBase::_FindRunningShareTile((FlowUIBase *)this, a2, 0);
  if ( !RunningShareTile
    && ProgressTile::CreateAndInitialize(
         a3,
         this[48],
         (int)&RunningShareTile,
         (struct IShellTaskScheduler *)v14,
         (struct DirectUI::Element **)v15) >= 0 )
  {
    v13 = (struct DirectUI::Element *)RunningShareTile;
    v9 = StrToID(L"ilProgress");
    v10 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
    if ( DirectUI::Element::Add(v10, v13) < 0 )
    {
      DirectUI::Element::Destroy((DirectUI::Element *)RunningShareTile, 1);
    }
    else
    {
      this[60] = (const struct RUNNING_SHARE_INFO *)((char *)this[60] + 1);
      if ( a3 )
        this[61] = (const struct RUNNING_SHARE_INFO *)((char *)this[61] + 1);
      FlowUIBase::_OnEntryCountChanged((FlowUIBase *)this);
    }
  }
  return 0;
}
