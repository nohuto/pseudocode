/*
 * XREFs of ?GetBorderFlagFromStuckEdge@CBaseTrayFlyoutExperienceManager@@QAE?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x102585A7
 * Callers:
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z @ 0x10259D9B (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CBaseTrayFlyoutExperienceManager::GetBorderFlagFromStuckEdge(_DWORD *this, int a2)
{
  int v2; // edx
  int v4; // [esp-4h] [ebp-8h]

  v2 = 0;
  switch ( a2 )
  {
    case 0:
      v4 = 14;
      goto LABEL_9;
    case 1:
      v4 = 13;
      goto LABEL_9;
    case 2:
      v4 = 11;
      goto LABEL_9;
    case 3:
      v4 = 7;
LABEL_9:
      v2 = v4;
      break;
  }
  if ( (v2 & 8) != 0 && this[81] == this[77] )
    v2 &= ~8u;
  if ( (v2 & 2) != 0 && this[79] == this[75] )
    v2 &= ~2u;
  if ( (v2 & 4) != 0 && this[80] == this[76] )
    v2 &= ~4u;
  if ( (v2 & 1) != 0 && this[78] == this[74] )
    return v2 & 0xFFFFFFFE;
  return v2;
}
