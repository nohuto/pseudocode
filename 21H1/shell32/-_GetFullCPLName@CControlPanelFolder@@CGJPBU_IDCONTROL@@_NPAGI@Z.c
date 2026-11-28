/*
 * XREFs of ?_GetFullCPLName@CControlPanelFolder@@CGJPBU_IDCONTROL@@_NPAGI@Z @ 0x698AAF5E
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698A9630 (-GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?_PropertyFromPidl@CControlPanelFolder@@AAEJPBU_IDCONTROL@@ABU_tagpropertykey@@_NPAUtagVARIANT@@@Z @ 0x698A9A38 (-_PropertyFromPidl@CControlPanelFolder@@AAEJPBU_IDCONTROL@@ABU_tagpropertykey@@_NPAUtagVARIANT@@.c)
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AAEJPBU_IDCONTROL@@PAGI@Z @ 0x698AA8CD (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AAEJPBU_IDCONTROL@@PAGI@Z.c)
 * Callees:
 *     ?GetExecName@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGI@Z @ 0x698AAFB1 (-GetExecName@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGI@Z.c)
 */

int __stdcall CControlPanelFolder::_GetFullCPLName(
        const struct _IDCONTROL *a1,
        bool a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  const struct _IDCONTROL *v4; // esi
  int ExecName; // edi
  const struct _IDCONTROL *v6; // ecx
  int v7; // edx
  unsigned __int16 *v9; // [esp+0h] [ebp-8h]
  unsigned int v10; // [esp+4h] [ebp-4h]

  v4 = a1;
  ExecName = CControlPanelFolder::GetExecName(a1, a2, v9, v10);
  if ( ExecName >= 0 && *(_WORD *)a1 == 34 )
  {
    v6 = a1;
    v7 = 2;
    do
    {
      if ( v7 > 0 && *(_WORD *)v6 == 34 )
      {
        --v7;
      }
      else
      {
        *(_WORD *)v4 = *(_WORD *)v6;
        v4 = (const struct _IDCONTROL *)((char *)v4 + 2);
      }
      v6 = (const struct _IDCONTROL *)((char *)v6 + 2);
    }
    while ( *(_WORD *)v6 );
    *(_WORD *)v4 = 0;
  }
  return ExecName;
}
