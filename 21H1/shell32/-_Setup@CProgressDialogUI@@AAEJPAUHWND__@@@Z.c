/*
 * XREFs of ?_Setup@CProgressDialogUI@@AAEJPAUHWND__@@@Z @ 0x69BC31CF
 * Callers:
 *     ?_OnInitDlg@CProgressDialogUI@@AAEHPAUHWND__@@I@Z @ 0x69BC2BF0 (-_OnInitDlg@CProgressDialogUI@@AAEHPAUHWND__@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?_CreateParser@CProgressDialogUI@@AAEJXZ @ 0x69BC1C6F (-_CreateParser@CProgressDialogUI@@AAEJXZ.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AAEJHH@Z @ 0x69BC2DB6 (-_SetExpandedState@CProgressDialogUI@@AAEJHH@Z.c)
 */

int __thiscall CProgressDialogUI::_Setup(CProgressDialogUI *this, HWND hDlg)
{
  CProgressDialogUI *v2; // ebx
  int Parser; // esi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  int v6; // ecx
  DirectUI::Element *v7; // edi
  HDPA v8; // eax
  int **v9; // edi
  unsigned int v10; // eax
  int v11; // ecx
  int v12; // edx
  char *v13; // eax
  char *v14; // ebx
  int v15; // esi
  int *v16; // ecx
  int v17; // eax
  int v18; // eax
  int v19; // esi
  int v20; // eax
  int v21; // eax
  int v22; // eax
  char *v23; // ecx
  __int16 v24; // ax
  int v25; // eax
  int *v26; // ecx
  DirectUI::DUIXmlParser *v27; // ecx
  BOOL v28; // eax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // eax
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // esi
  DWORD SysColor; // eax
  unsigned __int16 v34; // ax
  DirectUI::Element *v35; // esi
  DWORD v36; // eax
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // ax
  unsigned __int16 v40; // ax
  unsigned __int16 v41; // ax
  struct DirectUI::Element *v42; // eax
  int v43; // edi
  unsigned __int16 v44; // ax
  DirectUI::Element *v45; // eax
  LONG cy; // eax
  unsigned __int16 v47; // ax
  DirectUI::Element *v48; // eax
  LONG v49; // eax
  unsigned __int16 v50; // ax
  DirectUI::Element *v51; // eax
  LONG v52; // eax
  unsigned __int16 v53; // ax
  DirectUI::Element *v54; // eax
  LONG v55; // eax
  DirectUI::Element *v56; // ecx
  const struct tagSIZE *DesiredSize; // eax
  UINT DpiForWindow; // edi
  LONG WindowLongW; // esi
  LONG v60; // eax
  int v61; // ecx
  int v62; // eax
  unsigned __int16 v63; // ax
  DirectUI::Element *v64; // eax
  unsigned __int16 v65; // ax
  DirectUI::Element *v66; // eax
  unsigned __int16 v67; // ax
  DirectUI::Element *v68; // eax
  unsigned __int16 v69; // ax
  DirectUI::Element *v70; // eax
  unsigned __int16 v71; // ax
  DirectUI::Element *v72; // eax
  HWND v73; // eax
  HWND v75; // [esp-34h] [ebp-A0h]
  int v76; // [esp-24h] [ebp-90h]
  int v77; // [esp-18h] [ebp-84h]
  int v78; // [esp-14h] [ebp-80h]
  int v79; // [esp-10h] [ebp-7Ch]
  int v80; // [esp-Ch] [ebp-78h]
  int v81; // [esp-8h] [ebp-74h]
  int v82; // [esp-4h] [ebp-70h]
  int v84; // [esp+14h] [ebp-58h]
  int v85; // [esp+14h] [ebp-58h]
  void *p; // [esp+18h] [ebp-54h] BYREF
  struct DirectUI::Element *i; // [esp+1Ch] [ebp-50h] BYREF
  int pvParam; // [esp+20h] [ebp-4Ch] BYREF
  int v89; // [esp+24h] [ebp-48h]
  int v90; // [esp+28h] [ebp-44h]
  unsigned int v91; // [esp+2Ch] [ebp-40h] BYREF
  tagRECT Rect; // [esp+30h] [ebp-3Ch] BYREF
  WCHAR Buffer; // [esp+40h] [ebp-2Ch] BYREF
  char v94; // [esp+42h] [ebp-2Ah] BYREF

  v2 = this;
  *((_DWORD *)this + 44) = hDlg;
  DisableAnimations();
  SetDialogDpiChangeBehavior(hDlg, DDC_DISABLE_ALL, DDC_DISABLE_ALL);
  Parser = DirectUI::HWNDElement::Initialize(v2, *((HWND *)v2 + 44), 1, 0, 0, &v91);
  v84 = Parser;
  if ( Parser < 0 )
    goto LABEL_47;
  Parser = CProgressDialogUI::_CreateParser((struct DirectUI::DUIXmlParser **)v2);
  v84 = Parser;
  if ( Parser < 0 )
    goto LABEL_47;
  Parser = DirectUI::DUIXmlParser::CreateElement(
             *((DirectUI::DUIXmlParser **)v2 + 47),
             L"main",
             v2,
             0,
             0,
             (struct DirectUI::Element **)v2 + 49);
  v84 = Parser;
  if ( Parser < 0 )
    goto LABEL_46;
  Parser = DirectUI::Element::SetVisible(*((DirectUI::Element **)v2 + 49), 1);
  v84 = Parser;
  if ( Parser < 0 )
    goto LABEL_46;
  v4 = StrToID(L"locations");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = *((_DWORD *)v2 + 41);
  v7 = Descendent;
  i = Descendent;
  if ( !*(_DWORD *)(v6 + 124) )
  {
    Parser = DirectUI::DUIXmlParser::CreateElement(
               *((DirectUI::DUIXmlParser **)v2 + 47),
               L"LocLabel1",
               0,
               Descendent,
               0,
               &i);
    v84 = Parser;
    if ( Parser >= 0 )
    {
      Parser = DirectUI::Element::Add(v7, i);
      v84 = Parser;
      if ( Parser < 0 )
        DirectUI::Element::Destroy(i, 1);
    }
    goto LABEL_46;
  }
  v8 = DPA_Create(6);
  v9 = (int **)((char *)v2 + 220);
  *((_DWORD *)v2 + 55) = v8;
  if ( !v8 )
  {
    Parser = -2147024882;
    v84 = -2147024882;
    goto LABEL_46;
  }
  Parser = 0;
  v85 = 0;
  v10 = 0;
  do
  {
    if ( v10 >= 0x18 )
      break;
    Parser = DirectUI::DUIXmlParser::CreateElement(
               *((DirectUI::DUIXmlParser **)v2 + 47),
               *(wchar_t **)((char *)off_698285C4 + v10),
               0,
               i,
               0,
               (struct DirectUI::Element **)&p);
    if ( Parser >= 0 )
    {
      Parser = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)v2 + 55, p, v11);
      if ( Parser < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)p, 1);
    }
    v10 = v85 + 4;
    v85 += 4;
  }
  while ( Parser >= 0 );
  v84 = Parser;
  LoadStringW(g_hinst, 0x80E4u, &Buffer, 20);
  v12 = 0;
  p = 0;
  v13 = 0;
  if ( Parser < 0 )
  {
LABEL_37:
    v25 = 0;
    for ( i = 0; ; i = (struct DirectUI::Element *)((char *)i + 1) )
    {
      v26 = *v9;
      if ( *v9 )
        v12 = *v26;
      if ( v25 >= v12 )
        break;
      DirectUI::Element::Destroy(*(DirectUI::Element **)(v26[1] + 4 * v25), 1);
      v25 = (int)i + 1;
      v12 = 0;
    }
    goto LABEL_46;
  }
  v14 = &v94;
  while ( (unsigned int)v13 < 6 )
  {
    if ( *v9 )
      v15 = **v9;
    else
      v15 = 0;
    if ( v15 >= __o__wtoi(v14) - 1 )
    {
      v18 = __o__wtoi(v14);
      v16 = *v9;
      v17 = v18 - 1;
    }
    else
    {
      v16 = *v9;
      if ( *v9 )
        v17 = *v16;
      else
        v17 = 0;
    }
    if ( v17 < 0 )
      goto LABEL_31;
    if ( v16 )
      v19 = *v16;
    else
      v19 = 0;
    if ( v19 < __o__wtoi(v14) - 1 )
    {
      v16 = *v9;
      if ( *v9 )
      {
        v20 = *v16;
        goto LABEL_33;
      }
LABEL_31:
      v20 = 0;
      goto LABEL_33;
    }
    v21 = __o__wtoi(v14);
    v16 = *v9;
    v20 = v21 - 1;
LABEL_33:
    v22 = DirectUI::Element::Add(i, *(struct DirectUI::Element **)(v16[1] + 4 * v20));
    v23 = v14 - 2;
    Parser = v22;
    do
    {
      v24 = *(_WORD *)v23;
      v23 += 2;
    }
    while ( v24 );
    v12 = 0;
    v14 += 2 * ((v23 - v14) >> 1) + 2;
    v13 = (char *)p + 1;
    p = (char *)p + 1;
    if ( Parser < 0 )
      break;
  }
  v2 = this;
  v84 = Parser;
  if ( Parser < 0 )
    goto LABEL_37;
LABEL_46:
  DirectUI::Element::EndDefer(v2, v91);
LABEL_47:
  v27 = (DirectUI::DUIXmlParser *)*((_DWORD *)v2 + 47);
  if ( v27 )
  {
    DirectUI::DUIXmlParser::Destroy(v27);
    *((_DWORD *)v2 + 47) = 0;
  }
  if ( Parser >= 0 )
  {
    v28 = IsAppThemed() && !SHWindowsPolicy(POLID_TurnOffSPIAnimations);
    *((_DWORD *)v2 + 61) = v28;
    if ( !v28 || (SystemParametersInfoW(0x1042u, 0, (char *)v2 + 244, 0), !*((_DWORD *)v2 + 61)) )
    {
      v29 = StrToID(L"headeranimation");
      v30 = DirectUI::Element::FindDescendent(v2, v29);
      DirectUI::Element::SetLayoutPos(v30, -3);
    }
    pvParam = 12;
    v89 = 0;
    v90 = 0;
    SystemParametersInfoW(0x42u, 0, &pvParam, 0);
    if ( (v89 & 1) != 0 )
    {
      v31 = StrToID(L"header");
      v32 = DirectUI::Element::FindDescendent(v2, v31);
      SysColor = GetSysColor(15);
      DirectUI::Element::SetBackgroundColor(v32, SysColor);
      v34 = StrToID(L"HeaderText");
      v35 = DirectUI::Element::FindDescendent(v2, v34);
      v36 = GetSysColor(8);
      DirectUI::Element::SetForegroundColor(v35, v36);
    }
    v37 = StrToID(L"progressbar");
    *((_DWORD *)v2 + 48) = DirectUI::Element::FindDescendent(v2, v37);
    v38 = StrToID(L"CancelButton");
    *((_DWORD *)v2 + 50) = DirectUI::Element::FindDescendent(v2, v38);
    v39 = StrToID(L"PauseButton");
    *((_DWORD *)v2 + 51) = DirectUI::Element::FindDescendent(v2, v39);
    v40 = StrToID(L"expandbutton");
    *((_DWORD *)v2 + 52) = DirectUI::Element::FindDescendent(v2, v40);
    v41 = StrToID(L"collapsebutton");
    v42 = DirectUI::Element::FindDescendent(v2, v41);
    v43 = *((_DWORD *)v2 + 48);
    *((_DWORD *)v2 + 53) = v42;
    *((_DWORD *)v2 + 45) = (*(int (__thiscall **)(int))(*(_DWORD *)v43 + 180))(v43);
    if ( *(_DWORD *)(*((_DWORD *)v2 + 41) + 104) )
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)v2 + 48), -3);
    v44 = StrToID(L"ExpandedProgress");
    v45 = DirectUI::Element::FindDescendent(v2, v44);
    if ( v45 )
      cy = DirectUI::Element::GetDesiredSize(v45)->cy;
    else
      cy = 0;
    *((_DWORD *)v2 + 70) = cy;
    v47 = StrToID(L"SummaryProgress");
    v48 = DirectUI::Element::FindDescendent(v2, v47);
    if ( v48 )
      v49 = DirectUI::Element::GetDesiredSize(v48)->cy;
    else
      v49 = 0;
    *((_DWORD *)v2 + 71) = v49;
    v50 = StrToID(L"buttonzone");
    v51 = DirectUI::Element::FindDescendent(v2, v50);
    if ( v51 )
      v52 = DirectUI::Element::GetDesiredSize(v51)->cy;
    else
      v52 = 0;
    *((_DWORD *)v2 + 72) = v52;
    v53 = StrToID(L"ExpandedTo");
    v54 = DirectUI::Element::FindDescendent(v2, v53);
    if ( v54 )
      v55 = DirectUI::Element::GetDesiredSize(v54)->cy;
    else
      v55 = 0;
    *((_DWORD *)v2 + 73) = v55;
    CProgressDialogUI::_SetExpandedState((DirectUI::Element **)v2, 0, 0);
    v56 = (DirectUI::Element *)*((_DWORD *)v2 + 49);
    Rect.left = 0;
    Rect.top = 0;
    if ( v56 )
    {
      DesiredSize = DirectUI::Element::GetDesiredSize(v56);
      v56 = (DirectUI::Element *)*((_DWORD *)v2 + 49);
      Rect.right = DesiredSize->cx;
    }
    else
    {
      Rect.right = 0;
    }
    if ( v56 )
      Rect.bottom = DirectUI::Element::GetDesiredSize(v56)->cy;
    else
      Rect.bottom = 0;
    DpiForWindow = GetDpiForWindow(*((HWND *)v2 + 44));
    WindowLongW = GetWindowLongW(*((HWND *)v2 + 44), -20);
    v60 = GetWindowLongW(*((HWND *)v2 + 44), -16);
    AdjustWindowRectExForDpi(&Rect, v60, 0, WindowLongW, DpiForWindow);
    v61 = Rect.bottom - Rect.top;
    *((_DWORD *)v2 + 74) = Rect.bottom - Rect.top;
    *((_DWORD *)v2 + 75) = *((_DWORD *)v2 + 70) + v61 - *((_DWORD *)v2 + 71);
    v76 = Rect.right - Rect.left;
    v75 = (HWND)*((_DWORD *)v2 + 44);
    *((_DWORD *)v2 + 76) = Rect.right - Rect.left;
    SetWindowPos(v75, 0, 0, 0, v76, v61, 0x16u);
    v62 = *((_DWORD *)v2 + 41);
    if ( !*(_DWORD *)(v62 + 124) )
    {
      v63 = StrToID(L"ExpandButtonArea");
      v64 = DirectUI::Element::FindDescendent(v2, v63);
      DirectUI::Element::SetLayoutPos(v64, -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)v2 + 52), 0);
      v65 = StrToID(L"HeaderText");
      v66 = DirectUI::Element::FindDescendent(v2, v65);
      DirectUI::Element::SetContentString(v66, L" ");
      v67 = StrToID(L"LocLabel1");
      v68 = DirectUI::Element::FindDescendent(v2, v67);
      DirectUI::Element::SetContentString(v68, L" ");
      v69 = StrToID(L"SProgressTime");
      v70 = DirectUI::Element::FindDescendent(v2, v69);
      DirectUI::Element::SetContentString(v70, L" ");
      v62 = *((_DWORD *)v2 + 41);
    }
    if ( *(_DWORD *)(v62 + 144) )
    {
      v71 = StrToID(L"locations");
      v72 = DirectUI::Element::FindDescendent(v2, v71);
      DirectUI::Element::SetVisible(v72, 0);
    }
    if ( !*((_DWORD *)v2 + 56) )
      DirectUI::Element::SetVisible(*((DirectUI::Element **)v2 + 50), 0);
    if ( !*(_DWORD *)(*((_DWORD *)v2 + 41) + 96) )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)v2 + 51), -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)v2 + 51), 0);
    }
    DirectUI::Element::SetAccessible(v2, 1);
    v73 = (HWND)(*(int (__thiscall **)(CProgressDialogUI *, int, int, int, int, int, int))(*(_DWORD *)v2 + 180))(
                  v2,
                  5,
                  v77,
                  v78,
                  v79,
                  v80,
                  v81);
    ShowWindow(v73, v82);
    Parser = v84;
  }
  if ( *((_DWORD *)v2 + 61) )
    EnableAnimations();
  return Parser;
}
