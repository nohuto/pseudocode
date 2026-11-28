/*
 * XREFs of ?IsWordPrefixLeafCondition@@YG_NPAUICondition@@@Z @ 0x69CC25C6
 * Callers:
 *     ?_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PBGPAW4TASKMATCH@@@Z @ 0x69C10356 (-_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PB.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z @ 0x69C4B8EA (-AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z.c)
 *     ?IsConjunctiveWordPrefixCondition@@YG_NPAUICondition@@@Z @ 0x69CC20DF (-IsConjunctiveWordPrefixCondition@@YG_NPAUICondition@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 */

char __thiscall IsWordPrefixLeafCondition(_DWORD **this)
{
  char v1; // bl
  enum tagCONDITION_OPERATION *v3; // [esp+0h] [ebp-Ch]
  struct ICondition v4; // [esp+4h] [ebp-8h] BYREF

  v1 = 1;
  if ( SHGetComparisonInfo(0, this, &v4, 0, v3, (struct tagPROPVARIANT *)v4.lpVtbl) < 0
    || v4.lpVtbl != (struct IConditionVtbl *)13 )
  {
    return 0;
  }
  return v1;
}
