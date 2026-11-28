/*
 * XREFs of ?_ChangeFromToFields@CProgressDialogUI@@AAEXXZ @ 0x69BC1117
 * Callers:
 *     ?_HandleChangeDlg@CProgressDialogUI@@AAEXHH@Z @ 0x69BC272C (-_HandleChangeDlg@CProgressDialogUI@@AAEXHH@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_IsOneLocationAction@CProgressDialogUI@@AAEHW4_SPACTION@@@Z @ 0x69BC2BC4 (-_IsOneLocationAction@CProgressDialogUI@@AAEHW4_SPACTION@@@Z.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AAEJHH@Z @ 0x69BC2DB6 (-_SetExpandedState@CProgressDialogUI@@AAEJHH@Z.c)
 */

void __thiscall CProgressDialogUI::_ChangeFromToFields(CProgressDialogUI *this)
{
  int v2; // ebx
  int v3; // eax
  CProgressDialogUI *v4; // ecx
  int v5; // edi
  int v6; // ecx
  int v7; // ecx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // eax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // eax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // eax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // eax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // eax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // eax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // eax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // eax
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // eax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // eax
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // eax
  int v32; // eax
  unsigned __int16 v33; // ax
  DirectUI::Element *v34; // eax
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // eax
  int IsOneLocationAction; // [esp+10h] [ebp-40h]
  int v38; // [esp+14h] [ebp-3Ch]
  int v39; // [esp+18h] [ebp-38h]
  int v40; // [esp+1Ch] [ebp-34h]
  int v41; // [esp+24h] [ebp-2Ch]
  int v42; // [esp+28h] [ebp-28h]
  int v43; // [esp+2Ch] [ebp-24h]
  HLOCAL hMem; // [esp+30h] [ebp-20h] BYREF
  DirectUI::Element *v45; // [esp+34h] [ebp-1Ch]
  unsigned int v46[5]; // [esp+38h] [ebp-18h] BYREF
  int v47; // [esp+4Ch] [ebp-4h]

  v46[0] = 0;
  v45 = this;
  DirectUI::Element::StartDefer(this, v46);
  v47 = 0;
  v2 = 0;
  v3 = *((_DWORD *)this + 41);
  v4 = (CProgressDialogUI *)*((_DWORD *)this + 104);
  v5 = *(_DWORD *)(v3 + 120);
  v38 = *(_DWORD *)(v3 + 116);
  if ( (CProgressDialogUI *)v5 == v4 )
    goto LABEL_23;
  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(v4, (enum _SPACTION)v4);
  if ( v5 == 12 || v6 == 12 )
    v2 = 1;
  v43 = -1;
  v42 = -1;
  v41 = 0;
  *((_DWORD *)this + 104) = v5;
  v40 = 1;
  v39 = 1;
  if ( v5 == 3 )
    goto LABEL_13;
  if ( v5 != 4 && v5 != 9 )
  {
    if ( v5 != 10 )
    {
      if ( v5 != 11 )
      {
        if ( v5 == 12 )
          v43 = -3;
        goto LABEL_15;
      }
      goto LABEL_12;
    }
LABEL_13:
    v42 = -3;
    v39 = -3;
    goto LABEL_14;
  }
LABEL_12:
  v43 = -3;
  v40 = -3;
LABEL_14:
  v41 = 1;
LABEL_15:
  if ( TResourceStringAllocCopyEx<unsigned short *>(g_hinst, v5, 1, ResourceStringAllocCopyExLocalAlloc, 1, &hMem) >= 0 )
  {
    v8 = StrToID(L"LocLabel2");
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem);
    v10 = StrToID(L"LocLabel2");
    v11 = DirectUI::Element::FindDescendent(this, v10);
    DirectUI::Element::SetAccName(v11, (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  if ( TResourceStringAllocCopyEx<unsigned short *>(g_hinst, v5, v7, ResourceStringAllocCopyExLocalAlloc, v7, &hMem) >= 0 )
  {
    v12 = StrToID(L"ExpandedToHeader");
    v13 = DirectUI::Element::FindDescendent(this, v12);
    DirectUI::Element::SetContentString(v13, (const unsigned __int16 *)hMem);
    v14 = StrToID(L"ExpandedToHeader");
    v15 = DirectUI::Element::FindDescendent(this, v14);
    DirectUI::Element::SetAccName(v15, (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  if ( v41 != IsOneLocationAction && *((_DWORD *)this + 57) )
    CProgressDialogUI::_SetExpandedState(this, 0, 1);
  v16 = StrToID(L"LocLabel1");
  v17 = DirectUI::Element::FindDescendent(this, v16);
  DirectUI::Element::SetLayoutPos(v17, v43);
  v18 = StrToID(L"LocSourceDisplay");
  v19 = DirectUI::Element::FindDescendent(this, v18);
  DirectUI::Element::SetLayoutPos(v19, v43);
  v20 = StrToID(L"LocSourcePath");
  v21 = DirectUI::Element::FindDescendent(this, v20);
  DirectUI::Element::SetLayoutPos(v21, v43);
  v22 = StrToID(L"ExpandedFrom");
  v23 = DirectUI::Element::FindDescendent(this, v22);
  DirectUI::Element::SetLayoutPos(v23, v40);
  v24 = StrToID(L"LocLabel2");
  v25 = DirectUI::Element::FindDescendent(this, v24);
  DirectUI::Element::SetLayoutPos(v25, v42);
  v26 = StrToID(L"LocDestDisplay");
  v27 = DirectUI::Element::FindDescendent(this, v26);
  DirectUI::Element::SetLayoutPos(v27, v42);
  v28 = StrToID(L"LocDestPath");
  v29 = DirectUI::Element::FindDescendent(this, v28);
  DirectUI::Element::SetLayoutPos(v29, v42);
  v30 = StrToID(L"ExpandedTo");
  v31 = DirectUI::Element::FindDescendent(this, v30);
  DirectUI::Element::SetLayoutPos(v31, v39);
LABEL_23:
  v32 = *((_DWORD *)this + 105);
  if ( v38 == v32 && !v2 )
    goto LABEL_35;
  if ( (((unsigned __int8)v38 ^ (unsigned __int8)v32) & 0x10) != 0 )
  {
    if ( (v38 & 0x10) == 0 )
    {
      CProgressDialogUI::_SetExpandedState(this, *((_DWORD *)this + 57), 0);
      goto LABEL_34;
    }
    CProgressDialogUI::_SetExpandedState(this, 0, 1);
  }
  else
  {
    if ( !v2 )
      goto LABEL_34;
    if ( v5 != 12 )
    {
      v35 = StrToID(L"ExpandButtonArea");
      v36 = DirectUI::Element::FindDescendent(this, v35);
      DirectUI::Element::SetLayoutPos(v36, 0);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 52), 1);
      goto LABEL_34;
    }
    CProgressDialogUI::_SetExpandedState(this, 0, *((_DWORD *)this + 57));
  }
  v33 = StrToID(L"ExpandButtonArea");
  v34 = DirectUI::Element::FindDescendent(this, v33);
  DirectUI::Element::SetLayoutPos(v34, -3);
  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 52), 0);
LABEL_34:
  *((_DWORD *)this + 105) = v38;
LABEL_35:
  v47 = 1;
  if ( v46[0] )
    DirectUI::Element::EndDefer(v45, v46[0]);
}
