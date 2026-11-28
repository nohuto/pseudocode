/*
 * XREFs of ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800EF26C
 * Callers:
 *     ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800ECA00 (-GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x1800EF0D4 (-GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z.c)
 * Callees:
 *     ?_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z @ 0x1800ECF10 (-_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z.c)
 */

__int64 __fastcall CControlPanelFolder::GetModule(const struct _IDCONTROL *a1, unsigned __int16 *a2)
{
  const struct _IDCONTROLW *v3; // rax
  WCHAR *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  bool v7; // zf

  v3 = CControlPanelFolder::_IsUnicodeCPLWorker(a1);
  if ( v3 )
    v7 = ualstrcpynW(a2, (char *)v3 + 24, v6) == 0;
  else
    v7 = SHAnsiToUnicode((PCSTR)(v5 + 12), v4, v6) == 0;
  if ( v7 )
    *a2 = 0;
  return 0LL;
}
