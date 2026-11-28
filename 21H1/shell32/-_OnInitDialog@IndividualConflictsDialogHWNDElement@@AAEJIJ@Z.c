/*
 * XREFs of ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z @ 0x69C35263
 * Callers:
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AAEHIIJ@Z @ 0x69C33FFA (-_DialogProc@IndividualConflictsDialogHWNDElement@@AAEHIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x698DA087 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z @ 0x69B1ACFD (--$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YGPAVScrollViewer@DirectUI@@PAVElement@1@@Z @ 0x69B1AD6D (--$element_cast@VScrollViewer@DirectUI@@@@YGPAVScrollViewer@DirectUI@@PAVElement@1@@Z.c)
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AAEJXZ @ 0x69C349AC (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AAEJXZ.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C3633C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z.c)
 *     ?s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CG_NXZ @ 0x69C36AC1 (-s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CG_NXZ.c)
 *     _ResourceStringCoAllocFormatMessage @ 0x69CEC599 (_ResourceStringCoAllocFormatMessage.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_OnInitDialog(HWND *this, unsigned int a2, int a3)
{
  IndividualConflictsDialogHWNDElement *v3; // edi
  int v4; // ebx
  int v5; // esi
  int v6; // ecx
  int v7; // eax
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v9; // ecx
  DirectUI::HWNDElement *v10; // eax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // eax
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // eax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // eax
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // eax
  int v25; // ecx
  DirectUI::Element *v26; // esi
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // esi
  DirectUI::Element *v29; // edi
  struct DirectUI::Value *v30; // esi
  const struct DirectUI::PropertyInfo *v31; // eax
  DirectUI::Value *v32; // ecx
  unsigned __int16 v33; // ax
  struct DirectUI::Element *v34; // eax
  bool IsSkipModeRegistrySettingDefaultFalse; // bl
  HWND v36; // eax
  INT_PTR v38; // [esp-4h] [ebp-68h]
  struct DirectUI::Element *v40; // [esp+18h] [ebp-4Ch] BYREF
  unsigned int v41; // [esp+1Ch] [ebp-48h] BYREF
  LPVOID v42; // [esp+20h] [ebp-44h] BYREF
  LPVOID pv; // [esp+24h] [ebp-40h] BYREF
  LPVOID v44; // [esp+28h] [ebp-3Ch] BYREF
  char Arguments[4]; // [esp+2Ch] [ebp-38h] BYREF
  int v46; // [esp+30h] [ebp-34h]
  int v47; // [esp+34h] [ebp-30h]
  int v48; // [esp+38h] [ebp-2Ch]
  int v49; // [esp+3Ch] [ebp-28h]
  int v50; // [esp+40h] [ebp-24h]
  int v51; // [esp+44h] [ebp-20h]
  int v52; // [esp+48h] [ebp-1Ch]
  int v53; // [esp+4Ch] [ebp-18h]
  int v54; // [esp+50h] [ebp-14h]
  int v55; // [esp+60h] [ebp-4h]

  v3 = (IndividualConflictsDialogHWNDElement *)this;
  v4 = DirectUI::HWNDElement::Initialize((DirectUI::HWNDElement *)this, this[47], 1, 0, 0, &v41);
  if ( v4 >= 0 )
  {
    v5 = *((_DWORD *)v3 + 99);
    v6 = *((_DWORD *)v3 + 102);
    pv = 0;
    v55 = 0;
    v7 = *((_DWORD *)v3 + 75);
    *(_DWORD *)Arguments = v5 - v6;
    *(_DWORD *)(v7 + 80) = v5 - v6;
    CoTaskMemFree(pv);
    if ( ResourceStringCoAllocFormatMessage((int)g_hinst, (v5 != 1) + 33204, (int)&pv, v5) >= 0 )
      SetWindowTextW(*((HWND *)v3 + 47), (LPCWSTR)pv);
    v40 = 0;
    if ( dword_69D41F48 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_69D41F48)) == 0 )
      v9 = 0;
    else
      v9 = *Value;
    v4 = DirectUI::DUIXmlParser::CreateElement(v9, L"idTileHostConflicts", v3, 0, 0, &v40);
    if ( v4 >= 0 )
    {
      v10 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>(v40);
      *((_DWORD *)v3 + 46) = v10;
      DirectUI::HWNDElement::SetParentSizeControl(v10, 1);
      DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)v3 + 46), 1);
      DirectUI::Element::SetAccessible(*((DirectUI::Element **)v3 + 46), 1);
      v11 = StrToID(L"eltGlobalSourceCheckbox");
      Descendent = DirectUI::Element::FindDescendent(v3, v11);
      *((_DWORD *)v3 + 48) = element_cast<CheckboxElement>(Descendent);
      v13 = StrToID(L"eltGlobalDestinationCheckbox");
      v14 = DirectUI::Element::FindDescendent(v3, v13);
      *((_DWORD *)v3 + 49) = element_cast<CheckboxElement>(v14);
      v15 = StrToID(L"eltScroll");
      v16 = DirectUI::Element::FindDescendent(v3, v15);
      *((_DWORD *)v3 + 51) = element_cast<DirectUI::ScrollViewer>(v16);
      v17 = StrToID(L"eltTopSpacer");
      *((_DWORD *)v3 + 52) = DirectUI::Element::FindDescendent(v3, v17);
      v18 = StrToID(L"eltBottomSpacer");
      *((_DWORD *)v3 + 56) = DirectUI::Element::FindDescendent(v3, v18);
      v19 = StrToID(L"eltTileArea");
      *((_DWORD *)v3 + 54) = DirectUI::Element::FindDescendent(v3, v19);
      v20 = StrToID(L"Continue");
      *((_DWORD *)v3 + 57) = DirectUI::Element::FindDescendent(v3, v20);
      v21 = StrToID(L"eltSkipCheckbox");
      v22 = DirectUI::Element::FindDescendent(v3, v21);
      *((_DWORD *)v3 + 58) = element_cast<CheckboxElement>(v22);
      v23 = StrToID(L"eltHeaderDetails");
      v24 = DirectUI::Element::FindDescendent(v3, v23);
      v46 = -1;
      v49 = -1;
      v50 = -1;
      v51 = -1;
      v52 = -1;
      v42 = 0;
      v44 = v24;
      v48 = 33210;
      v54 = 33210;
      v47 = 33190;
      v53 = 33211;
      LOBYTE(v55) = 1;
      CoTaskMemFree(0);
      v4 = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             (int)v3,
             v25,
             ResourceStringAllocCopyExCoAlloc,
             v25,
             &v42);
      if ( v4 >= 0 )
      {
        v4 = DirectUI::Element::SetContentString((DirectUI::Element *)v44, (const unsigned __int16 *)v42);
        if ( v4 >= 0 )
        {
          v44 = 0;
          LOBYTE(v55) = 2;
          CoTaskMemFree(0);
          v4 = ResourceStringCoAllocFormatMessage(
                 (int)g_hinst,
                 33198 - (*(_DWORD *)Arguments != 1),
                 (int)&v44,
                 Arguments[0]);
          if ( v4 >= 0 )
          {
            v26 = (DirectUI::Element *)*((_DWORD *)v3 + 58);
            v27 = StrToID(L"eltSkipCheckboxLabel");
            v28 = DirectUI::Element::FindDescendent(v26, v27);
            v4 = DirectUI::Element::SetContentString(v28, (const unsigned __int16 *)v44);
            if ( v4 >= 0 )
            {
              if ( *((_DWORD *)v3 + 99) == *((_DWORD *)v3 + 102) )
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)v3 + 58), 0);
              *(_DWORD *)Arguments = 0;
              LOBYTE(v55) = 3;
              if ( (*(int (__thiscall **)(DirectUI::Element *, char *))(*(_DWORD *)v28 + 12))(v28, Arguments) )
              {
                v29 = (DirectUI::Element *)*((_DWORD *)v3 + 58);
                v30 = *(struct DirectUI::Value **)Arguments;
                v31 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp();
                DirectUI::Element::SetValue(v29, v31, 1, v30);
                v3 = (IndividualConflictsDialogHWNDElement *)this;
              }
              v4 = IndividualConflictsDialogHWNDElement::_InitializeLocationElements(v3);
              LOBYTE(v55) = 4;
              v32 = *(DirectUI::Value **)Arguments;
              if ( *(_DWORD *)Arguments )
              {
                *(_DWORD *)Arguments = 0;
                DirectUI::Value::Release(v32);
              }
              LOBYTE(v55) = 2;
            }
          }
          LOBYTE(v55) = 5;
          CoTaskMemFree(v44);
          LOBYTE(v55) = 1;
        }
      }
      LOBYTE(v55) = 6;
      CoTaskMemFree(v42);
      LOBYTE(v55) = 0;
      if ( v4 >= 0 )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)v3 + 46), 1);
        v33 = StrToID(L"Cancel");
        v34 = DirectUI::Element::FindDescendent(v3, v33);
        (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v34 + 84))(v34);
        v3 = (IndividualConflictsDialogHWNDElement *)this;
      }
    }
    DirectUI::Element::EndDefer(v3, v41);
    v55 = 7;
    CoTaskMemFree(pv);
    v55 = -1;
    if ( v4 >= 0 )
    {
      IsSkipModeRegistrySettingDefaultFalse = IndividualConflictsDialogHWNDElement::s_GetIsSkipModeRegistrySettingDefaultFalse();
      DirectUI::Element::SetSelected(*((DirectUI::Element **)v3 + 58), IsSkipModeRegistrySettingDefaultFalse);
      *(_DWORD *)(*((_DWORD *)v3 + 75) + 76) = IsSkipModeRegistrySettingDefaultFalse;
      v4 = IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(v3, IsSkipModeRegistrySettingDefaultFalse);
    }
  }
  v36 = (HWND)*((_DWORD *)v3 + 47);
  if ( v4 < 0 )
  {
    LODWORD(v38) = 3;
    EndDialog(v36, v38);
  }
  else
  {
    ShowWindow(v36, 5);
  }
  return 0;
}
