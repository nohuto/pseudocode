/*
 * XREFs of ?_HandleUpdateLocations@CProgressDialogUI@@AAEXW4LOCATIONTYPE@@PAULOCATIONDISPLAYINFO@@@Z @ 0x69BC2911
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??_GLOCATIONDISPLAYINFO@@QAEPAXI@Z @ 0x69BBF2B1 (--_GLOCATIONDISPLAYINFO@@QAEPAXI@Z.c)
 *     ?_ConstrainLocations@CProgressDialogUI@@AAEXXZ @ 0x69BC1B0B (-_ConstrainLocations@CProgressDialogUI@@AAEXXZ.c)
 *     ?_FormattedSetContentString@CProgressDialogUI@@AAEXPAVElement@DirectUI@@PBGH@Z @ 0x69BC24B5 (-_FormattedSetContentString@CProgressDialogUI@@AAEXPAVElement@DirectUI@@PBGH@Z.c)
 */

void __thiscall CProgressDialogUI::_HandleUpdateLocations(DirectUI::Element *this, int a2, LOCATIONDISPLAYINFO *a3)
{
  const wchar_t *v4; // eax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // eax
  CProgressDialogUI *v7; // ecx
  const WCHAR *v8; // ecx
  BOOL v9; // edx
  const wchar_t *v10; // eax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // eax
  CProgressDialogUI *v13; // ecx
  const wchar_t *v14; // eax
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // eax
  CProgressDialogUI *v17; // ecx
  const WCHAR *v18; // ecx
  BOOL v19; // edx
  const wchar_t *v20; // eax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // eax
  CProgressDialogUI *v23; // ecx
  unsigned __int16 v24; // ax
  DirectUI::Element *Descendent; // eax
  const unsigned __int16 *v26; // ecx
  unsigned int v27; // ecx
  unsigned __int16 *v28; // [esp-8h] [ebp-38h]
  unsigned __int16 *v29; // [esp-8h] [ebp-38h]
  int v30; // [esp-4h] [ebp-34h]
  int v31; // [esp-4h] [ebp-34h]
  unsigned __int16 *v32; // [esp+10h] [ebp-20h]
  unsigned __int16 *v33; // [esp+10h] [ebp-20h]
  unsigned int v35[5]; // [esp+18h] [ebp-18h] BYREF
  int v36; // [esp+2Ch] [ebp-4h]

  v35[0] = 0;
  DirectUI::Element::StartDefer(this, v35);
  v36 = 0;
  if ( a2 == 3 )
  {
    v24 = StrToID(L"XLocItemDisplay");
    Descendent = DirectUI::Element::FindDescendent(this, v24);
    v26 = *(const unsigned __int16 **)a3;
    if ( !*(_DWORD *)a3 )
      v26 = &pszSubIdList;
    DirectUI::Element::SetContentString(Descendent, v26);
  }
  else
  {
    v32 = *(unsigned __int16 **)a3;
    v4 = L"LocSourceDisplay";
    if ( a2 != 1 )
      v4 = L"LocDestDisplay";
    v5 = StrToID(v4);
    v6 = DirectUI::Element::FindDescendent(this, v5);
    CProgressDialogUI::_FormattedSetContentString(v7, v6, v32, 0);
    v8 = (const WCHAR *)*((_DWORD *)a3 + 1);
    v9 = v8 != 0;
    if ( !v8 )
      v8 = &pszSubIdList;
    v10 = L"LocSourcePath";
    if ( a2 != 1 )
      v10 = L"LocDestPath";
    v30 = v9;
    v28 = (unsigned __int16 *)v8;
    v11 = StrToID(v10);
    v12 = DirectUI::Element::FindDescendent(this, v11);
    CProgressDialogUI::_FormattedSetContentString(v13, v12, v28, v30);
    v33 = *(unsigned __int16 **)a3;
    v14 = L"XLocSourceDisplay";
    if ( a2 != 1 )
      v14 = L"XLocDestDisplay";
    v15 = StrToID(v14);
    v16 = DirectUI::Element::FindDescendent(this, v15);
    CProgressDialogUI::_FormattedSetContentString(v17, v16, v33, 0);
    v18 = (const WCHAR *)*((_DWORD *)a3 + 1);
    v19 = v18 != 0;
    if ( !v18 )
      v18 = &pszSubIdList;
    v20 = L"XLocSourcePath";
    if ( a2 != 1 )
      v20 = L"XLocDestPath";
    v31 = v19;
    v29 = (unsigned __int16 *)v18;
    v21 = StrToID(v20);
    v22 = DirectUI::Element::FindDescendent(this, v21);
    CProgressDialogUI::_FormattedSetContentString(v23, v22, v29, v31);
  }
  CProgressDialogUI::_ConstrainLocations(this);
  LOCATIONDISPLAYINFO::`scalar deleting destructor'(a3, v27);
  v36 = 1;
  if ( v35[0] )
    DirectUI::Element::EndDefer(this, v35[0]);
}
