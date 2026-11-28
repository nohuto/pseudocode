/*
 * XREFs of ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPanelTaskEnum@@PAW4TASKMATCH@@PAPAVCControlPanelLink@@@Z @ 0x698AC044
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 * Callees:
 *     ?_CreateEnum@CControlPanelTasks@@AAEJPAV?$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMATCH@@PAPAVCControlPanelTaskEnum@@@Z @ 0x698A8149 (-_CreateEnum@CControlPanelTasks@@AAEJPAV-$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMA.c)
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x698AE0E5 (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?DUI_SetElementSharedIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@@Z @ 0x698AE15E (-DUI_SetElementSharedIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@@Z.c)
 *     ??_GCControlPanelTaskEnum@@QAEPAXI@Z @ 0x698AE19E (--_GCControlPanelTaskEnum@@QAEPAXI@Z.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelTaskEnum@@PAVElement@DirectUI@@@Z @ 0x698AE1CA (-_AddTasks@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelTaskEnum@@PAVElement@DirectUI@@.c)
 *     ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x698CBD64 (-RelPixToPixel@DirectUI@@YGHH@Z.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AAEJPAVElement@DirectUI@@PAVCControlPanelItem@@_N@Z @ 0x69BF16A9 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AAEJPAVElement@DirectUI@@PAVCControlPa.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AAEJPBGW4tagCPCAT@@PAUICondition@@0PAW4TASKMATCH@@PAPAVCControlPanelTaskEnum@@@Z @ 0x69C10085 (-_GetAppletEnum@CControlPanelTasks@@AAEJPBGW4tagCPCAT@@PAUICondition@@0PAW4TASKMATCH@@PAPAVCCont.c)
 */

int __thiscall CControlPanelCategoryModuleInner::_CreateSectionElement(
        CControlPanelCategoryModuleInner *this,
        struct CControlPanelItem *a2,
        struct CControlPanelTaskEnum *a3,
        enum TASKMATCH *a4,
        struct CControlPanelLink **a5)
{
  const wchar_t *v6; // eax
  int started; // edi
  unsigned __int16 v8; // ax
  CControlPanelTaskEnum *v9; // edx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // edi
  bool v12; // zf
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // eax
  CControlPanelTasks *v15; // ecx
  unsigned int v16; // eax
  signed int **v17; // eax
  int AppletEnum; // eax
  CControlPanelTaskEnum *v19; // eax
  struct DirectUI::Element *v20; // ebx
  const wchar_t *v22; // eax
  unsigned __int16 v23; // ax
  _BYTE *v24; // edi
  struct DirectUI::Element *v25; // ecx
  int v26; // edx
  CControlPanelTaskEnum *v27; // edx
  int v28; // ecx
  int v29; // ecx
  DirectUI::Element *v30; // edx
  int v31; // eax
  int v32; // eax
  size_t v33; // [esp-4h] [ebp-6ACh]
  CControlPanelTasks *v34; // [esp-4h] [ebp-6ACh]
  struct DirectUI::Element *v35; // [esp+0h] [ebp-6A8h]
  const struct _ITEMIDLIST_RELATIVE *v36; // [esp+0h] [ebp-6A8h]
  const struct _ITEMIDLIST_RELATIVE *v37; // [esp+0h] [ebp-6A8h]
  unsigned int v38; // [esp+0h] [ebp-6A8h]
  const unsigned __int16 *v39; // [esp+0h] [ebp-6A8h]
  const unsigned __int16 *v40; // [esp+0h] [ebp-6A8h]
  struct _ITEMIDLIST_RELATIVE **v41; // [esp+4h] [ebp-6A4h]
  struct _ITEMIDLIST_RELATIVE **v42; // [esp+4h] [ebp-6A4h]
  struct _ITEMIDLIST_RELATIVE **v43; // [esp+4h] [ebp-6A4h]
  unsigned int *v44; // [esp+4h] [ebp-6A4h]
  unsigned int v45; // [esp+4h] [ebp-6A4h]
  unsigned int v46; // [esp+4h] [ebp-6A4h]
  struct CControlPanelTaskEnum *v47; // [esp+14h] [ebp-694h]
  struct DirectUI::Element *Descendent; // [esp+18h] [ebp-690h]
  DirectUI::Element *v49; // [esp+18h] [ebp-690h]
  CControlPanelTaskEnum *v50; // [esp+1Ch] [ebp-68Ch] BYREF
  CControlPanelTasks *v51; // [esp+20h] [ebp-688h] BYREF
  struct DirectUI::Layout *v52; // [esp+24h] [ebp-684h] BYREF
  struct DirectUI::Element *v53; // [esp+28h] [ebp-680h] BYREF
  unsigned int v54; // [esp+2Ch] [ebp-67Ch] BYREF
  unsigned __int16 v55[776]; // [esp+30h] [ebp-678h] BYREF
  unsigned __int16 v56[37]; // [esp+640h] [ebp-68h] BYREF
  unsigned __int16 v57[2]; // [esp+69Ch] [ebp-Ch] BYREF
  int v58; // [esp+6A0h] [ebp-8h]

  v47 = a3;
  v6 = L"CategoryOrAppletSection";
  if ( !*((_BYTE *)this + 188) )
    v6 = L"AppletSectionSmall";
  v53 = 0;
  started = DirectUI::DUIXmlParser::CreateElement(*((DirectUI::DUIXmlParser **)this + 49), v6, 0, 0, &v54, &v53);
  if ( started >= 0 )
  {
    DirectUI::Element::EndDefer(v53, v54);
    if ( !IsAppThemed() )
    {
      v22 = L"section-hc";
      if ( !*((_BYTE *)this + 188) )
        v22 = L"sectionsmall-hc";
      DirectUI::Element::SetClass(v53, v22);
    }
    if ( *((_BYTE *)this + 186) && !*((_BYTE *)this + 185) && *((_BYTE *)this + 188) )
      DirectUI::Element::SetMargin(v53, 0, 0, 0, 0);
    v8 = StrToID(L"img");
    Descendent = DirectUI::Element::FindDescendent(v53, v8);
    if ( !Descendent )
      goto LABEL_87;
    if ( *((_BYTE *)this + 188) )
      v9 = (CControlPanelTaskEnum *)*((_DWORD *)a2 + 516);
    else
      v9 = (CControlPanelTaskEnum *)*((_DWORD *)a2 + 517);
    v50 = v9;
    if ( v9 || *((_DWORD *)this + 51) )
      started = DUI_SetElementSharedIcon(v35, (HICON)v41);
    if ( started >= 0 && !*((_BYTE *)this + 185) )
    {
      if ( *((_BYTE *)this + 186) )
      {
        if ( *((_BYTE *)this + 188) )
        {
          v23 = StrToID(L"iconPane");
          v52 = DirectUI::Element::FindDescendent(v53, v23);
          if ( v52 )
          {
            started = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, &v51);
            if ( started >= 0 )
              started = DirectUI::Element::SetLayout(v52, v51);
          }
        }
      }
    }
    if ( !v50 )
      started = CControlPanelCategoryModuleInner::_StartIconWorkerThread(this, Descendent, a2, *((_BYTE *)this + 188));
    if ( started < 0 )
      goto LABEL_50;
    v10 = StrToID(L"name");
    v11 = DirectUI::Element::FindDescendent(v53, v10);
    v50 = v11;
    if ( !v11 )
    {
LABEL_87:
      started = -2147467259;
      goto LABEL_50;
    }
    if ( *((_BYTE *)this + 216)
      && (v12 = *((_BYTE *)this + 185) == 0, v52 = (CControlPanelCategoryModuleInner *)((char *)this + 185), v12) )
    {
      if ( IsAppThemed() )
        *((_DWORD *)v53 + 35) = 1;
      *((_DWORD *)v11 + 35) = 1;
      *((_DWORD *)Descendent + 35) = 1;
    }
    else
    {
      v24 = (char *)this + 185;
      if ( IsAppThemed() )
      {
        *((_DWORD *)v53 + 35) = 2;
        v25 = v53;
        v26 = *((_DWORD *)this + 55);
        *((_BYTE *)v53 + 225) = *v24;
        *((_DWORD *)v25 + 57) = v26;
      }
      v27 = v50;
      v52 = (CControlPanelCategoryModuleInner *)((char *)this + 185);
      *((_DWORD *)v50 + 35) = 2;
      v28 = *((_DWORD *)this + 55);
      *((_BYTE *)v27 + 225) = *v24;
      *((_DWORD *)v27 + 57) = v28;
      *((_DWORD *)Descendent + 35) = 2;
      v29 = *((_DWORD *)this + 55);
      *((_BYTE *)Descendent + 225) = *v24;
      v30 = v50;
      *((_DWORD *)Descendent + 57) = v29;
      if ( *((_BYTE *)this + 186) )
      {
        v12 = *v24 == 0;
        v52 = (CControlPanelCategoryModuleInner *)((char *)this + 185);
        if ( v12 )
        {
          if ( *((_BYTE *)this + 188) )
            DirectUI::Element::SetClass(v30, L"largename");
          v31 = DirectUI::RelPixToPixel(v35, (int)v41);
          DirectUI::Element::SetHeight(v53, v31);
          v52 = (CControlPanelCategoryModuleInner *)((char *)this + 185);
        }
      }
    }
    started = SHILClone(v35, v41);
    if ( started >= 0 )
    {
      started = SHILClone(v36, v42);
      if ( started >= 0 )
      {
        started = SHILClone(v37, v43);
        if ( started >= 0 )
        {
          DirectUI::Element::SetAccRole(Descendent, 43);
          started = DirectUI::Element::SetAccName(v50, (const unsigned __int16 *)a2);
          if ( started >= 0 )
          {
            *(_DWORD *)v57 = 3014702;
            v58 = 46;
            if ( StringCchLengthW((const unsigned __int16 *)&v51, v38, v44) < 0
              || (int)v51 <= 40
              || (LODWORD(v33) = 82, memset(v56, 0, v33), StringCchCopyNW((unsigned __int16 *)a2, 0x25u, v39, v45) < 0)
              || StringCchCopyNW(v57, 3u, v40, v46) < 0 )
            {
              DirectUI::Element::SetContentString(v50, (const unsigned __int16 *)a2);
            }
            else
            {
              DirectUI::Element::SetContentString(v50, v56);
            }
            if ( *((_WORD *)a2 + 520) )
            {
              started = StringCchPrintfW(v55, 0x306u, L"%s\n%s", a2, (char *)a2 + 1040);
              if ( started >= 0 )
              {
                DirectUI::Element::SetAccDesc(v50, v55);
                DirectUI::Element::SetAccDesc(Descendent, v55);
              }
            }
            else
            {
              DirectUI::Element::SetAccDesc(v50, (const unsigned __int16 *)a2);
              DirectUI::Element::SetAccDesc(Descendent, (const unsigned __int16 *)a2);
            }
            v13 = StrToID(L"tasks");
            v14 = DirectUI::Element::FindDescendent(v53, v13);
            v49 = v14;
            if ( v14 || !*((_BYTE *)this + 188) )
            {
              v50 = 0;
              v51 = 0;
              if ( a3 )
                goto LABEL_42;
              v15 = v52;
              if ( *(_BYTE *)v52 )
              {
                v32 = *((_DWORD *)this + 57);
                if ( !v32 )
                  v32 = *((_DWORD *)this + 56);
                AppletEnum = CControlPanelTasks::_GetAppletEnum(
                               *((_DWORD *)this + 45),
                               (char *)a2 + 520,
                               -1,
                               *((_DWORD *)this + 58),
                               v32,
                               a4,
                               &v50);
                goto LABEL_40;
              }
              if ( *((_BYTE *)this + 216) )
              {
                v51 = (CControlPanelTasks *)*((_DWORD *)this + 45);
                started = 1;
                v16 = __o__wtoi((char *)a2 + 520);
                v15 = v34;
                if ( v16 <= 0xB )
                {
                  v15 = v51;
                  v17 = (signed int **)((char *)v51 + 4 * v16 + 4);
                  if ( *v17 )
                  {
                    AppletEnum = CControlPanelTasks::_CreateEnum(v51, v17, 0, 0, 0, (HDSA **)&v50);
LABEL_40:
                    started = AppletEnum;
                  }
                }
              }
              else
              {
                if ( !*((_BYTE *)this + 186) )
                {
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_DWORD *)this + 45),
                                 (char *)a2 + 520,
                                 *((_DWORD *)this + 55),
                                 0,
                                 0,
                                 0,
                                 &v50);
                  goto LABEL_40;
                }
                if ( v14 )
                  DirectUI::Element::SetLayoutPos(v14, -3);
                started = 1;
              }
              v19 = v50;
              v47 = v50;
              v51 = v50;
              if ( started )
              {
LABEL_47:
                if ( v51 && v19 )
                  CControlPanelTaskEnum::`scalar deleting destructor'(v19, (unsigned int)v15);
                goto LABEL_50;
              }
LABEL_42:
              if ( *((_BYTE *)this + 216) || *(_BYTE *)v52 )
              {
                started = DirectUI::VerticalFlowLayout::Create(0, 0, 0, 0, &v52);
                if ( started < 0 )
                  goto LABEL_46;
                v20 = v49;
                started = DirectUI::Element::SetLayout(v49, v52);
                if ( started < 0 )
                  goto LABEL_46;
              }
              else
              {
                v20 = v49;
              }
              started = CControlPanelCategoryModuleInner::_AddTasks(this, v47, v20);
LABEL_46:
              v19 = v47;
              goto LABEL_47;
            }
          }
        }
      }
    }
  }
LABEL_50:
  *a5 = v53;
  return started;
}
