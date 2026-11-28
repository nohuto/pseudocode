/*
 * XREFs of ?GetDisplayName@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z @ 0x698AB03A
 * Callers:
 *     ?GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A9530 (-GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698A9630 (-GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetExecName@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGI@Z @ 0x698AAFB1 (-GetExecName@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGI@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA9D50 (-GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?_IsUnicodeCPLWorker@CControlPanelFolder@@CGPBU_IDCONTROLW@@PBU_IDCONTROL@@@Z @ 0x698A9A25 (-_IsUnicodeCPLWorker@CControlPanelFolder@@CGPBU_IDCONTROLW@@PBU_IDCONTROL@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __userpurge CControlPanelFolder::GetDisplayName@<eax>(
        WCHAR *a1@<edx>,
        _WORD *a2@<ecx>,
        const struct _IDCONTROL *cwchBuf,
        unsigned __int16 *a4,
        unsigned int a5)
{
  const struct _IDCONTROLW *v6; // eax
  int v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  *a1 = 0;
  v6 = CControlPanelFolder::_IsUnicodeCPLWorker(a2);
  if ( v6 )
    StringCchCopyW((unsigned __int16 *)v6 + *((unsigned __int16 *)v6 + 10) + 12, v9, savedregs);
  else
    SHAnsiToUnicode((PCSTR)(v7 + 12 + *(unsigned __int16 *)(v7 + 8)), a1, (int)cwchBuf);
  return 0;
}
