/*
 * XREFs of ?SetTarget@ShellItemLink@@QAEJPAUIShellItem@@@Z @ 0x69C2ECAD
 * Callers:
 *     ?_UpdateCurrentItem@COperationStatusTile@@AAEJPAUIShellItem@@@Z @ 0x69B2B706 (-_UpdateCurrentItem@COperationStatusTile@@AAEJPAUIShellItem@@@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPart@@@Z @ 0x69C2F80C (-_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPar.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AAEJPAUIShellItem@@_NPBG22222PAVElement@DirectUI@@@Z @ 0x69C347F0 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AAEJPAUIShellItem@@_NPBG22222PAVEleme.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     ?SetElementPropertyPathFromItem@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PAUIShellItem@@W4_SIGDN@@@Z @ 0x69C2EB78 (-SetElementPropertyPathFromItem@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PAUIShellItem@@W4_SIG.c)
 */

int __thiscall ShellItemLink::SetTarget(ShellItemLink *this, struct IShellItem *a2)
{
  const struct DirectUI::PropertyInfo *v3; // eax
  int v4; // esi
  const struct DirectUI::PropertyInfo *v5; // eax
  struct IShellItem *v7; // [esp+0h] [ebp-8h]
  struct IShellItem *v8; // [esp+0h] [ebp-8h]
  enum _SIGDN v9; // [esp+4h] [ebp-4h]
  enum _SIGDN v10; // [esp+4h] [ebp-4h]

  v3 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
  v4 = SetElementPropertyPathFromItem(
         v3,
         this,
         (struct DirectUI::Element *)a2,
         (const struct DirectUI::PropertyInfo *)0x80080001,
         v7,
         v9);
  if ( v4 >= 0 )
  {
    v5 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp();
    SetElementPropertyPathFromItem(
      v5,
      this,
      (struct DirectUI::Element *)a2,
      (const struct DirectUI::PropertyInfo *)0x8004C000,
      v8,
      v10);
    ATL::AtlComPtrAssign((_DWORD *)this + 35, (int)a2);
  }
  return v4;
}
