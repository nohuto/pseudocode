/*
 * XREFs of ?_GetControlPanelName@CControlPanelTasks@@CGPAGPBG@Z @ 0x69C10172
 * Callers:
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AAE_NU_GUID@@PAUIShellItem2@@@Z @ 0x69AAA544 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AAE_NU_GUID@@PAUIShellItem2@@@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z @ 0x69C0FD17 (-ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

char *__thiscall CControlPanelTasks::_GetControlPanelName(const wchar_t *this)
{
  wchar_t *v2; // eax
  unsigned int v3; // kr00_4
  char *v5; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  v2 = _wcschr(this, 0x5Cu);
  if ( v2 )
  {
    _AllocStringWorker<CTCoAllocPolicy>(this, v2 - this, (int)&v5, &v5);
  }
  else
  {
    v3 = wcslen(this);
    _AllocStringWorker<CTCoAllocPolicy>(this, v3, v3, &v5);
  }
  return v5;
}
