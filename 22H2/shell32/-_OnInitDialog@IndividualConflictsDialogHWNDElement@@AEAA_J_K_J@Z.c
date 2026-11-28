/*
 * XREFs of ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x18048F8EC
 * Callers:
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180491840 (-s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001D474 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180024B68 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18002851C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800D5D60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x180321F94 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1803221A4 (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x18048EA34 (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x180490E38 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ @ 0x1804918FC (-s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ.c)
 *     ResourceStringCoAllocFormatMessage @ 0x180579F3C (ResourceStringCoAllocFormatMessage.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnInitDialog(IndividualConflictsDialogHWNDElement *this)
{
  int v2; // ebx
  unsigned int v3; // ebx
  int v4; // ecx
  unsigned int v5; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::HWNDElement *v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // r14
  unsigned int v22; // ebx
  unsigned __int16 v23; // r8
  DirectUI::Element *v24; // rbx
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rcx
  DirectUI::Element *v29; // rdi
  struct DirectUI::Value *v30; // rbx
  const struct DirectUI::PropertyInfo *v31; // rax
  unsigned __int16 v32; // ax
  struct DirectUI::Element *v33; // rax
  bool IsSkipModeRegistrySettingDefaultFalse; // al
  BOOL v35; // edi
  HWND v36; // rcx
  void *v38; // [rsp+28h] [rbp-29h]
  struct DirectUI::Element *v39; // [rsp+38h] [rbp-19h] BYREF
  LPVOID v40; // [rsp+40h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-9h] BYREF
  unsigned int v42; // [rsp+50h] [rbp-1h] BYREF
  DirectUI::Value *v43; // [rsp+58h] [rbp+7h] BYREF
  LPVOID v44; // [rsp+60h] [rbp+Fh] BYREF
  int v45[3]; // [rsp+68h] [rbp+17h]
  __m128i si128; // [rsp+74h] [rbp+23h]
  int v47; // [rsp+84h] [rbp+33h]
  int v48; // [rsp+88h] [rbp+37h]

  v2 = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 37), 1, 0, 0LL, &v42);
  if ( v2 >= 0 )
  {
    v3 = *((_DWORD *)this + 160);
    v4 = *((_DWORD *)this + 166);
    pv = 0LL;
    v5 = v3 - v4;
    *(_DWORD *)(*((_QWORD *)this + 60) + 84LL) = v3 - v4;
    CoTaskMemFree(pv);
    if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, (unsigned int)(v3 != 1) + 33204, &pv, v3) >= 0 )
      SetWindowTextW(*((HWND *)this + 37), (LPCWSTR)pv);
    v39 = 0LL;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
    v2 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"idTileHostConflicts", this, 0LL, 0LL, &v39);
    if ( v2 >= 0 )
    {
      v7 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)v39);
      *((_QWORD *)this + 36) = v7;
      DirectUI::HWNDElement::SetParentSizeControl(v7, 1);
      DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 36), 1);
      DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 36), 1);
      v8 = StrToID(L"eltGlobalSourceCheckbox");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      *((_QWORD *)this + 38) = element_cast<CheckboxElement>((__int64)Descendent);
      v10 = StrToID(L"eltGlobalDestinationCheckbox");
      v11 = DirectUI::Element::FindDescendent(this, v10);
      *((_QWORD *)this + 39) = element_cast<CheckboxElement>((__int64)v11);
      v12 = StrToID(L"eltScroll");
      v13 = DirectUI::Element::FindDescendent(this, v12);
      *((_QWORD *)this + 41) = element_cast<DirectUI::ScrollViewer>((__int64)v13);
      v14 = StrToID(L"eltTopSpacer");
      *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(this, v14);
      v15 = StrToID(L"eltBottomSpacer");
      *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(this, v15);
      v16 = StrToID(L"eltTileArea");
      *((_QWORD *)this + 44) = DirectUI::Element::FindDescendent(this, v16);
      v17 = StrToID(L"Continue");
      *((_QWORD *)this + 47) = DirectUI::Element::FindDescendent(this, v17);
      v18 = StrToID(L"eltSkipCheckbox");
      v19 = DirectUI::Element::FindDescendent(this, v18);
      *((_QWORD *)this + 48) = element_cast<CheckboxElement>((__int64)v19);
      v20 = StrToID(L"eltHeaderDetails");
      v21 = DirectUI::Element::FindDescendent(this, v20);
      v45[0] = -1;
      v45[1] = 33190;
      v45[2] = 33210;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v47 = 33211;
      v48 = 33210;
      v22 = v45[*((int *)this + 130)];
      v44 = 0LL;
      CoTaskMemFree(0LL);
      v2 = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             v22,
             v23,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v38,
             (char *)&v44);
      if ( v2 >= 0 )
      {
        v2 = DirectUI::Element::SetContentString(v21, (const unsigned __int16 *)v44);
        if ( v2 >= 0 )
        {
          v40 = 0LL;
          CoTaskMemFree(0LL);
          v2 = ResourceStringCoAllocFormatMessage(g_hinst, 33198 - (unsigned int)(v5 != 1), &v40, v5);
          if ( v2 >= 0 )
          {
            v24 = (DirectUI::Element *)*((_QWORD *)this + 48);
            v25 = StrToID(L"eltSkipCheckboxLabel");
            v26 = DirectUI::Element::FindDescendent(v24, v25);
            v2 = DirectUI::Element::SetContentString(v26, (const unsigned __int16 *)v40);
            if ( v2 >= 0 )
            {
              if ( *((_DWORD *)this + 160) == *((_DWORD *)this + 166) )
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 48), 0);
              v43 = 0LL;
              if ( (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v26 + 24LL))(
                     v26,
                     &v43) )
              {
                v29 = (DirectUI::Element *)*((_QWORD *)this + 48);
                v30 = v43;
                v31 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v28, v27);
                DirectUI::Element::SetValue(v29, v31, 1, v30);
              }
              v2 = IndividualConflictsDialogHWNDElement::_InitializeLocationElements(this);
              CValuePtr::Release(&v43);
            }
          }
          CoTaskMemFree(v40);
        }
      }
      CoTaskMemFree(v44);
      if ( v2 >= 0 )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 36), 1);
        v32 = StrToID(L"Cancel");
        v33 = DirectUI::Element::FindDescendent(this, v32);
        (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v33 + 168LL))(v33);
      }
    }
    DirectUI::Element::EndDefer(this, v42);
    CoTaskMemFree(pv);
    if ( v2 >= 0 )
    {
      IsSkipModeRegistrySettingDefaultFalse = IndividualConflictsDialogHWNDElement::s_GetIsSkipModeRegistrySettingDefaultFalse();
      v35 = IsSkipModeRegistrySettingDefaultFalse;
      DirectUI::Element::SetSelected(*((DirectUI::Element **)this + 48), IsSkipModeRegistrySettingDefaultFalse);
      *(_DWORD *)(*((_QWORD *)this + 60) + 80LL) = v35;
      v2 = IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(this, v35);
    }
  }
  v36 = (HWND)*((_QWORD *)this + 37);
  if ( v2 < 0 )
    EndDialog(v36, 3LL);
  else
    ShowWindow(v36, 5);
  return 0LL;
}
