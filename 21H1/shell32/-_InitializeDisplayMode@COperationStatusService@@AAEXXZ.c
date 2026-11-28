/*
 * XREFs of ?_InitializeDisplayMode@COperationStatusService@@AAEXXZ @ 0x69B268B0
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B282F5 (-_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

void __thiscall COperationStatusService::_InitializeDisplayMode(COperationStatusService *this)
{
  bool v1; // bl
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // eax
  unsigned int v6; // [esp+0h] [ebp-14h]
  int *v7; // [esp+4h] [ebp-10h]
  unsigned __int16 v8[2]; // [esp+Ch] [ebp-8h] BYREF
  BOOL v9; // [esp+10h] [ebp-4h]

  v1 = 0;
  LOBYTE(v9) = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_698863E0,
          0,
          v8,
          v6,
          v7) & 0x80000000) == 0 )
  {
    v1 = *(_DWORD *)v8 != 0;
    LOBYTE(v9) = *(_DWORD *)v8 != 0;
  }
  v3 = (DirectUI::Element *)*((_DWORD *)this + 32);
  v4 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  DirectUI::Element::SetSelected(Descendent, v9);
  *((_BYTE *)this + 139) = v1;
}
