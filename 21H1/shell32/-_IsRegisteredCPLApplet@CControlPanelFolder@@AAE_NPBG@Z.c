/*
 * XREFs of ?_IsRegisteredCPLApplet@CControlPanelFolder@@AAE_NPBG@Z @ 0x69BAA7B8
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA9D50 (-GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x69BAA3FA (-_GetPidlFromAppletId@CControlPanelFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?CPLD_GetModules@@YGHPAUControlData@@@Z @ 0x698D76F1 (-CPLD_GetModules@@YGHPAUControlData@@@Z.c)
 *     ?SHHasTimeoutElapsed@@YGHKK@Z @ 0x698E0544 (-SHHasTimeoutElapsed@@YGHKK@Z.c)
 *     ?CPLD_Destroy@@YGXPAUControlData@@@Z @ 0x69946475 (-CPLD_Destroy@@YGXPAUControlData@@@Z.c)
 *     ?IsRegisteredCPLApplet@@YG_NPBGPBUControlData@@@Z @ 0x69BAA057 (-IsRegisteredCPLApplet@@YG_NPBGPBUControlData@@@Z.c)
 */

char __thiscall CControlPanelFolder::_IsRegisteredCPLApplet(CControlPanelFolder *this, const unsigned __int16 *a2)
{
  _DWORD *v3; // esi
  char v4; // bl

  v3 = (_DWORD *)((char *)this + 72);
  v4 = 0;
  if ( !SHHasTimeoutElapsed(*((_DWORD *)this + 17), 0x7530u) && *v3 )
    return IsRegisteredCPLApplet(a2, (int)this + 72);
  CPLD_Destroy((int)this + 72, 0, (int)v3);
  if ( CPLD_GetModules((char *)this + 72) )
  {
    *((_DWORD *)this + 17) = GetTickCount();
    return IsRegisteredCPLApplet(a2, (int)this + 72);
  }
  return v4;
}
