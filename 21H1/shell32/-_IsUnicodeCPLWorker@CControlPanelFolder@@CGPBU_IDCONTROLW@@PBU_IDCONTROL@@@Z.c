/*
 * XREFs of ?_IsUnicodeCPLWorker@CControlPanelFolder@@CGPBU_IDCONTROLW@@PBU_IDCONTROL@@@Z @ 0x698A9A25
 * Callers:
 *     ?_IsWowCPL@CControlPanelFolder@@CG_NPBU_IDCONTROL@@@Z @ 0x698A8F1F (-_IsWowCPL@CControlPanelFolder@@CG_NPBU_IDCONTROL@@@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698A9916 (-_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z @ 0x698AB03A (-GetDisplayName@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z.c)
 *     ?GetModule@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z @ 0x698AB173 (-GetModule@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CGJPBU_IDCONTROL@@PAGI@Z @ 0x698AEBC1 (-_GetDescription@CControlPanelFolder@@CGJPBU_IDCONTROL@@PAGI@Z.c)
 * Callees:
 *     <none>
 */

const struct _IDCONTROLW *__thiscall CControlPanelFolder::_IsUnicodeCPLWorker(_WORD *this)
{
  const struct _IDCONTROLW *result; // eax

  result = 0;
  if ( *this > 0x18u && !this[4] && !this[5] && !*((_BYTE *)this + 12) && *((_BYTE *)this + 13) == 106 )
    return (const struct _IDCONTROLW *)this;
  return result;
}
