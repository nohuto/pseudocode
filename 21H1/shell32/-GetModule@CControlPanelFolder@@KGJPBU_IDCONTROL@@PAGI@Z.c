/*
 * XREFs of ?GetModule@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z @ 0x698AB173
 * Callers:
 *     ?GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A9530 (-GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGIPAI2I@Z @ 0x698AB06F (-GetModuleMapped@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGIPAI2I@Z.c)
 * Callees:
 *     ?_IsUnicodeCPLWorker@CControlPanelFolder@@CGPBU_IDCONTROLW@@PBU_IDCONTROL@@@Z @ 0x698A9A25 (-_IsUnicodeCPLWorker@CControlPanelFolder@@CGPBU_IDCONTROLW@@PBU_IDCONTROL@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __userpurge CControlPanelFolder::GetModule@<eax>(
        WCHAR *a1@<edx>,
        _WORD *a2@<ecx>,
        const struct _IDCONTROL *cwchBuf,
        unsigned __int16 *a4,
        unsigned int a5)
{
  const struct _IDCONTROLW *v6; // eax
  int v7; // ecx
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  v6 = CControlPanelFolder::_IsUnicodeCPLWorker(a2);
  if ( v6 )
  {
    if ( StringCchCopyW((unsigned __int16 *)v6 + 12, v10, savedregs) < 0 )
      v8 = 0;
    else
      v8 = (int)a1;
  }
  else
  {
    v8 = SHAnsiToUnicode((PCSTR)(v7 + 12), a1, (int)cwchBuf);
  }
  if ( !v8 )
    *a1 = 0;
  return 0;
}
