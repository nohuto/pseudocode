/*
 * XREFs of ?GetDefaultColumnState@CControlPanelFolder@@UAGJIPAK@Z @ 0x69BA9A80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultColumnStateImpl@@YGJPBUCOLUMN_INFO@@IIPAK@Z @ 0x698F3EEB (-GetDefaultColumnStateImpl@@YGJPBUCOLUMN_INFO@@IIPAK@Z.c)
 */

int __stdcall CControlPanelFolder::GetDefaultColumnState(
        CControlPanelFolder *this,
        struct COLUMN_INFO *a2,
        unsigned int *a3)
{
  int result; // eax
  unsigned int v4; // [esp+0h] [ebp-4h]
  unsigned int *savedregs; // [esp+4h] [ebp+0h]

  result = GetDefaultColumnStateImpl(2u, (int)&off_6980BB50, a2, a3, v4, savedregs);
  if ( result >= 0 )
    *a3 |= 0x200u;
  return result;
}
