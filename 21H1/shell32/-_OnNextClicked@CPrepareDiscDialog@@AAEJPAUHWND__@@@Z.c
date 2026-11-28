/*
 * XREFs of ?_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69C5B2FA
 * Callers:
 *     ?_DialogCallback@CPrepareDiscDialog@@AAEJPAUHWND__@@IIJ@Z @ 0x69C5AFD9 (-_DialogCallback@CPrepareDiscDialog@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CDBurn_SetMasteredBurn@@YGXHPBG@Z @ 0x69A28FB6 (-CDBurn_SetMasteredBurn@@YGXHPBG@Z.c)
 *     ?CDBurn_SetUserSelectedBurnMode@@YGXH@Z @ 0x69A29145 (-CDBurn_SetUserSelectedBurnMode@@YGXH@Z.c)
 *     ?SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z @ 0x69A2B228 (-SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?ValidateVolumeName@CFormatEngine@@QAEHPBG0PAUHWND__@@1H@Z @ 0x69A6AEFB (-ValidateVolumeName@CFormatEngine@@QAEHPBG0PAUHWND__@@1H@Z.c)
 *     ?_IsDiscPopulated@CPrepareDiscDialog@@AAEHXZ @ 0x69C5B01B (-_IsDiscPopulated@CPrepareDiscDialog@@AAEHXZ.c)
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AAEHXZ @ 0x69C5B062 (-_IsUdfSelected@CPrepareDiscDialog@@AAEHXZ.c)
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AAEXXZ @ 0x69C5B3FA (-_UpdateVolumeLabel@CPrepareDiscDialog@@AAEXXZ.c)
 */

int __thiscall CPrepareDiscDialog::_OnNextClicked(CPrepareDiscDialog *this, HWND hWnd)
{
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  int v6; // eax
  CFormatEngine *v7; // edi
  HWND v8; // esi
  int IsUdfSelected; // eax
  const WCHAR *v10; // ecx
  int v11; // esi
  int v12; // edi
  int *v13; // ecx
  int v14; // edx
  int v15; // edi
  HWND v17; // [esp-8h] [ebp-18h]
  int v18; // [esp+Ch] [ebp-4h]

  v3 = (DirectUI::Element *)*((_DWORD *)this + 3);
  v4 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  v6 = (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)Descendent + 180))(Descendent);
  v7 = (CFormatEngine *)*((_DWORD *)this + 1);
  v8 = (HWND)v6;
  IsUdfSelected = CPrepareDiscDialog::_IsUdfSelected(this);
  v10 = L"UDF";
  if ( !IsUdfSelected )
    v10 = L"JOLIET";
  v17 = v8;
  v11 = 0;
  if ( !CFormatEngine::ValidateVolumeName(v7, (const unsigned __int16 *)this + 10, v10, 0, v17, 1) )
    return 1;
  v12 = CPrepareDiscDialog::_IsUdfSelected(this);
  v18 = v12;
  CDBurn_SetUserSelectedBurnMode((void *)(v12 == 0));
  if ( v12 )
  {
    v13 = CDBurn_SQM_PrepareDisc_LiveFS;
    v14 = 4322;
  }
  else
  {
    v13 = CDBurn_SQM_PrepareDisc_Mastered;
    v14 = 4321;
  }
  SHTraceSQMCount(v14, (const EVENT_DESCRIPTOR *)v13, v12);
  if ( v12 )
  {
    v15 = 2;
    if ( CPrepareDiscDialog::_IsDiscPopulated(this)
      && _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7016, 0, 0x10031u) == 2 )
    {
      return 1;
    }
  }
  else
  {
    v15 = 3;
  }
  *((_DWORD *)this + 4) = v15;
  CPrepareDiscDialog::_UpdateVolumeLabel(this);
  if ( !v18 )
    CDBurn_SetMasteredBurn(*((_DWORD *)this + 2), (const BYTE *)this + 20);
  return v11;
}
