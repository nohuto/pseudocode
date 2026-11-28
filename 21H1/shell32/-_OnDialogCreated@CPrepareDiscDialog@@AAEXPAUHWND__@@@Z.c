/*
 * XREFs of ?_OnDialogCreated@CPrepareDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69C5B08C
 * Callers:
 *     ?_DialogCallback@CPrepareDiscDialog@@AAEJPAUHWND__@@IIJ@Z @ 0x69C5AFD9 (-_DialogCallback@CPrepareDiscDialog@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z @ 0x69A2B228 (-SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CGXPBGHPAGI@Z @ 0x69A30B49 (-_GetVolumeLabel@CCDBurn@@CGXPBGHPAGI@Z.c)
 */

void __thiscall CPrepareDiscDialog::_OnDialogCreated(CPrepareDiscDialog *this, HWND hWnd)
{
  _DWORD *v3; // eax
  int v4; // ecx
  int v5; // esi
  int v6; // ecx
  DirectUI::Element *v7; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // esi
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // eax
  DirectUI::Element *v12; // esi
  DirectUI::Element *v13; // edi
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // esi
  DirectUI::Element *v16; // ecx
  DirectUI::Element *v17; // esi
  unsigned __int16 v18; // ax
  DirectUI::CCBase *v19; // edi
  unsigned __int16 *v20; // [esp+0h] [ebp-224h]
  unsigned __int16 *v21; // [esp+0h] [ebp-224h]
  unsigned int v22; // [esp+4h] [ebp-220h]
  unsigned int v23; // [esp+4h] [ebp-220h]
  DirectUI::Element *v24; // [esp+Ch] [ebp-218h]
  DirectUI::Element *v25; // [esp+10h] [ebp-214h]
  DirectUI::Element *Descendent; // [esp+14h] [ebp-210h]
  _WORD v27[260]; // [esp+18h] [ebp-20Ch] BYREF

  v3 = (_DWORD *)*((_DWORD *)this + 20);
  *((_DWORD *)this + 17) = hWnd;
  if ( v3 )
    *v3 = hWnd;
  if ( !GetWindowLongW(hWnd, -21) )
    SetWindowLongW(hWnd, -21, *((unsigned __int16 *)this + 4) | 0x7F1C0000);
  v5 = *((_DWORD *)this + 2);
  *((_WORD *)this + 10) = 0;
  if ( _GetVolumeNameForDriveIndex(v27, v4, v20, v22) >= 0 )
    CCDBurn::_GetVolumeLabel(v5, v27, (WCHAR *)this + 10, v6, v21, v23);
  v7 = (DirectUI::Element *)*((_DWORD *)this + 3);
  v8 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v7, v8);
  DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)this + 10);
  (*(void (__thiscall **)(DirectUI::Element *))(*(_DWORD *)Descendent + 84))(Descendent);
  v9 = (DirectUI::Element *)*((_DWORD *)this + 3);
  v10 = StrToID(L"udf");
  v11 = DirectUI::Element::FindDescendent(v9, v10);
  v12 = (DirectUI::Element *)*((_DWORD *)this + 3);
  v13 = v11;
  v25 = v11;
  v14 = StrToID(L"mastered");
  v15 = DirectUI::Element::FindDescendent(v12, v14);
  v24 = v15;
  if ( !*((_DWORD *)this + 14) )
  {
    DirectUI::Element::SetSelected(v13, 0);
    DirectUI::Element::SetEnabled(v13, 0);
  }
  if ( !*((_DWORD *)this + 15) )
  {
    DirectUI::Element::SetSelected(v15, 0);
    DirectUI::Element::SetEnabled(v15, 0);
  }
  if ( *((_DWORD *)this + 14) )
  {
    if ( !*((_DWORD *)this + 16) || !*((_DWORD *)this + 15) )
    {
      v16 = v13;
LABEL_17:
      DirectUI::Element::SetSelected(v16, 1);
      goto LABEL_18;
    }
LABEL_16:
    DirectUI::Element::SetSelected(v13, 0);
    v16 = v15;
    goto LABEL_17;
  }
  if ( *((_DWORD *)this + 15) )
    goto LABEL_16;
LABEL_18:
  v17 = (DirectUI::Element *)*((_DWORD *)this + 3);
  v18 = StrToID(L"help");
  v19 = DirectUI::Element::FindDescendent(v17, v18);
  DirectUI::CCBase::SetNotifyHandler(
    v19,
    (int (__stdcall *)(unsigned int, unsigned int, int, int *, void *))CPrepareDiscDialog::s_CCSysLinkNotifyHandler,
    this);
  *((_DWORD *)this + 18) = (*(int (__thiscall **)(DirectUI::CCBase *))(*(_DWORD *)v19 + 180))(v19);
  DirectUI::Element::AddListener(v25, this);
  DirectUI::Element::AddListener(v24, this);
  DirectUI::Element::AddListener(Descendent, this);
  SHTraceSQMCount(4317, (const EVENT_DESCRIPTOR *)CDBurn_SQM_PrepareDisc_Launch, (int)v19);
}
