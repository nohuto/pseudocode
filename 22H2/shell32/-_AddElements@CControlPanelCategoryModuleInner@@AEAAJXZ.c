/*
 * XREFs of ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800FC3C4
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1800E0FA0 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x1800E29B0 (-Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800FEECC (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180435280 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18043624C (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800499CC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180053630 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DSA_DeleteAllItems @ 0x1800B1AE0 (DSA_DeleteAllItems.c)
 *     DSA_Sort @ 0x1800B1B40 (DSA_Sort.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800F0208 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800FC8C0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800FCE14 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x1800FD0BC (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1800FD190 (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FD450 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x180434E0C (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z.c)
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180435BDC (-_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x180435DEC (-_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@.c)
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ @ 0x180436164 (-_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA-AW4CPICONPREF_VAL@@XZ.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180436530 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18045EC8C (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1804B048C (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelCategoryModuleInner::_AddElements(CControlPanelCategoryModuleInner *this)
{
  struct _DSA *v2; // r15
  int Element; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // r14
  int v6; // edx
  int v7; // ecx
  char v8; // al
  char v9; // r8
  char v10; // cl
  __int64 v11; // rcx
  int v12; // edi
  int *v13; // rcx
  int v14; // ebx
  int v15; // ebx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  struct CControlPanelLink *v19; // rcx
  struct _DSA *v20; // rbx
  struct _DSA *v21; // rdi
  struct _DSA *v22; // rsi
  struct _DSA *v23; // r14
  struct _DSA *v24; // r12
  char v25; // al
  int v26; // eax
  INT_PTR v27; // r15
  int v28; // r12d
  int v29; // r14d
  CControlPanelTaskEnum *v30; // rcx
  INT_PTR v31; // rdx
  struct DirectUI::Element *Ptr; // rcx
  unsigned int v33; // edx
  char v34; // al
  struct CControlPanelLink *v35; // rdx
  DirectUI::Element *v36; // rcx
  bool v38; // zf
  int *v39; // rcx
  int v40; // ebx
  int v41; // r12d
  int v42; // edx
  int v43; // esi
  int v44; // edx
  int v45; // r15d
  int *v46; // rdx
  int v47; // ebx
  const struct tagSIZE *Extent; // rax
  int v49; // eax
  int v50; // eax
  int v51; // ecx
  __int64 v52; // rcx
  int v53; // r8d
  struct DirectUI::Element *v54; // rdx
  unsigned __int16 v55; // ax
  __int64 v56; // r14
  __int64 v57; // rdi
  struct DirectUI::Element **v58; // rbx
  int *v59; // rdx
  unsigned __int16 v60; // ax
  struct _DSA *v61; // rcx
  int *ItemPtr; // rax
  _WORD *v63; // rax
  const unsigned __int16 *v64; // rdx
  __int64 v65; // rax
  unsigned __int16 v66; // ax
  struct DirectUI::Element **v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  struct DirectUI::Element *Parent; // rax
  const unsigned __int16 *v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  unsigned __int16 v77; // ax
  DirectUI::Element *v78; // rax
  int v79; // [rsp+48h] [rbp-C0h]
  char v80; // [rsp+4Ch] [rbp-BCh]
  int v81; // [rsp+50h] [rbp-B8h]
  struct CControlPanelLink *v82; // [rsp+58h] [rbp-B0h] BYREF
  struct _DSA *v83; // [rsp+60h] [rbp-A8h] BYREF
  struct _DSA *v84; // [rsp+68h] [rbp-A0h] BYREF
  struct _DSA *v85; // [rsp+70h] [rbp-98h] BYREF
  struct _DSA *v86; // [rsp+78h] [rbp-90h] BYREF
  struct _DSA *v87; // [rsp+80h] [rbp-88h] BYREF
  struct DirectUI::Element *v88; // [rsp+88h] [rbp-80h] BYREF
  struct DirectUI::Element *v89; // [rsp+90h] [rbp-78h] BYREF
  CControlPanelTaskEnum *v90[2]; // [rsp+98h] [rbp-70h] BYREF
  struct CControlPanelLink *pitem; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v92[256]; // [rsp+B0h] [rbp-58h] BYREF
  struct DirectUI::Element *v93; // [rsp+2B0h] [rbp+1A8h]
  bool v94; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v95; // [rsp+2BCh] [rbp+1B4h] BYREF
  CControlPanelCategoryModuleInner *v96; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned int v97; // [rsp+2C8h] [rbp+1C0h] BYREF
  struct DirectUI::Element *v98[2]; // [rsp+2D0h] [rbp+1C8h] BYREF
  _OWORD v99[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 v100; // [rsp+300h] [rbp+1F8h]
  __int128 v101; // [rsp+308h] [rbp+200h]

  v96 = this;
  v2 = 0LL;
  v97 = 0;
  DirectUI::Element::StartDefer(this, &v97);
  if ( *((_BYTE *)this + 296) )
    AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  Element = -2147467259;
  v4 = StrToID(L"CategoryPanel");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( !Descendent )
    goto LABEL_52;
  if ( *((_QWORD *)this + 52) )
  {
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 52),
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 264) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    *((_QWORD *)this + 52) = 0LL;
  }
  DirectUI::Element::DestroyAll(Descendent, 1);
  *((_BYTE *)this + 297) = *((_QWORD *)this + 45) != 0LL;
  v7 = *((_DWORD *)this + 89);
  *((_BYTE *)this + 298) = v7 == 0;
  if ( v7 || (v38 = (unsigned int)CControlPanelCategoryModuleInner::_LoadIconSizePref() == 0, v8 = 1, !v38) )
    v8 = 0;
  *((_BYTE *)this + 299) = v8;
  v9 = *((_BYTE *)this + 298);
  if ( !v9 || (LOBYTE(v6) = *((_BYTE *)this + 297), (_BYTE)v6) || v8 )
  {
    v10 = 1;
    LOBYTE(v6) = *((_BYTE *)this + 297);
  }
  else
  {
    v10 = 0;
  }
  *((_BYTE *)this + 300) = v10;
  if ( v10 )
    v11 = *((_QWORD *)this + 42);
  else
    v11 = *((_QWORD *)this + 43);
  *((_QWORD *)this + 41) = v11;
  v88 = 0LL;
  v12 = 0;
  v95 = 0;
  v101 = 0LL;
  memset(v99, 0, sizeof(v99));
  v100 = 0LL;
  if ( (_BYTE)v6 )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v39 = *(int **)(*((_QWORD *)this + 34) + 16LL);
      if ( v39 )
      {
        v40 = *v39;
LABEL_113:
        v79 = v40;
LABEL_115:
        v81 = DirectUI::DUIXmlParser::CreateElement(
                *((DirectUI::DUIXmlParser **)this + 39),
                L"AppletPanel",
                Descendent,
                0LL,
                0LL,
                &v88);
        Element = v81;
        if ( v81 < 0 )
          goto LABEL_52;
        v60 = StrToID(L"AppletContentPanel");
        v88 = DirectUI::Element::FindDescendent(v88, v60);
        goto LABEL_23;
      }
    }
LABEL_114:
    v79 = 0;
    goto LABEL_115;
  }
  if ( *((_BYTE *)this + 352) )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v13 = *(int **)(*((_QWORD *)this + 35) + 16LL);
      if ( v13 )
        v14 = *v13;
      else
        v14 = 0;
      v15 = v14 - 1;
    }
    else
    {
      v15 = 0;
    }
    v79 = v15;
    LODWORD(v101) = v15 / 2;
    v98[0] = 0LL;
    Element = DirectUI::DUIXmlParser::CreateElement(
                *((DirectUI::DUIXmlParser **)this + 39),
                L"HomePagePanel",
                Descendent,
                0LL,
                0LL,
                v98);
    if ( Element < 0 )
      goto LABEL_52;
    v16 = StrToID(L"PanelLeft");
    *(_QWORD *)&v99[0] = DirectUI::Element::FindDescendent(v98[0], v16);
    v17 = StrToID(L"PanelRight");
    v18 = DirectUI::Element::FindDescendent(v98[0], v17);
    *((_QWORD *)&v99[0] + 1) = v18;
    if ( !*(_QWORD *)&v99[0] || !v18 )
      Element = -2147467259;
    if ( Element < 0 )
      goto LABEL_52;
    CControlPanelCategoryModuleInner::_AddViewByButton(this, v98[0]);
    Element = CControlPanelTasks::EnsureHomePageTasksLoaded(*((CControlPanelTasks **)this + 36));
    v81 = Element;
    goto LABEL_23;
  }
  if ( !v9 )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v59 = *(int **)(*((_QWORD *)this + 34) + 8LL * *((int *)this + 89) + 32);
      if ( v59 )
      {
        v40 = *v59;
        goto LABEL_113;
      }
    }
    goto LABEL_114;
  }
  v41 = DirectUI::RelPixToPixel((DirectUI *)(v8 != 0 ? 250 : 240), v6);
  v43 = DirectUI::RelPixToPixel((DirectUI *)0xA, v42);
  v45 = DirectUI::RelPixToPixel((DirectUI *)0xD, v44);
  if ( *((_BYTE *)this + 296) && (v46 = *(int **)(*((_QWORD *)this + 34) + 32LL)) != 0LL )
    v47 = *v46;
  else
    v47 = 0;
  v79 = v47;
  if ( v47 )
  {
    Extent = DirectUI::Element::GetExtent(Descendent, v90);
    if ( Extent )
    {
      v49 = Extent->cx - v45 - v43;
      v2 = 0LL;
      if ( v49 > 0 )
        v12 = v49;
    }
    else
    {
      v2 = 0LL;
    }
    if ( v90[0] )
      DirectUI::Value::Release(v90[0]);
    if ( v12 )
    {
      v50 = v12 / v41;
      v12 = 5;
      v51 = 5;
      if ( v50 < 5 )
        v51 = v50;
      if ( v51 >= 1 )
      {
        if ( v50 < 5 )
          v12 = v50;
      }
      else
      {
        v12 = 1;
      }
      v95 = v12;
    }
    else
    {
      v47 = 0;
      v79 = 0;
      v12 = v95;
    }
    if ( v12 > 0 )
    {
      v52 = 0LL;
      v53 = v12 + v47 - 1;
      do
      {
        *((_DWORD *)&v101 + v52) = v53 / v12;
        --v53;
        ++v52;
      }
      while ( v52 < v12 );
    }
  }
  else
  {
    v2 = 0LL;
  }
  v89 = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 39),
              L"AllItemsPanel",
              Descendent,
              0LL,
              0LL,
              &v89);
  if ( Element < 0 )
    goto LABEL_52;
  Element = DirectUI::Element::AddListener(
              v89,
              (struct DirectUI::IElementListener *)(((unsigned __int64)this + 264) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v81 = Element;
  v54 = v89;
  if ( Element >= 0 )
    *((_QWORD *)this + 52) = v89;
  CControlPanelCategoryModuleInner::_AddViewByButton(this, v54);
  v55 = StrToID(L"AllItemsContentPanel");
  v89 = DirectUI::Element::FindDescendent(v89, v55);
  if ( v47 )
  {
    v56 = v12;
    if ( v12 > 0 )
    {
      v57 = 0LL;
      v58 = (struct DirectUI::Element **)v99;
      while ( Element >= 0 )
      {
        *v58 = 0LL;
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((DirectUI::DUIXmlParser **)this + 39),
                    L"AllItemsColumn",
                    0LL,
                    0LL,
                    0LL,
                    v58);
        v81 = Element;
        if ( Element >= 0 )
        {
          DirectUI::Element::SetWidth(*v58, v41);
          Element = DirectUI::Element::Add(v89, *v58);
          v81 = Element;
        }
        ++v57;
        ++v58;
        if ( v57 >= v56 )
          goto LABEL_23;
      }
      goto LABEL_52;
    }
  }
LABEL_23:
  if ( Element < 0 )
    goto LABEL_52;
  v20 = 0LL;
  v87 = 0LL;
  v21 = 0LL;
  v98[0] = 0LL;
  v22 = 0LL;
  v83 = 0LL;
  v23 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v24 = 0LL;
  v86 = 0LL;
  v25 = *((_BYTE *)this + 297);
  if ( v25 && v79 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v87);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(v98);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v83);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v84);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v85);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v86);
    v20 = v87;
    v21 = v98[0];
    v22 = v83;
    v23 = v84;
    v2 = v85;
    v24 = v86;
  }
  else if ( *((_BYTE *)this + 298) && !v25 )
  {
    v61 = (struct _DSA *)*((_QWORD *)this + 54);
    if ( v61 )
      g_pfn_DSA_DeleteAllItems(v61);
    else
      *((_QWORD *)this + 54) = g_pfn_DSA_Create(528, 80);
    v19 = *(struct CControlPanelLink **)&v99[0];
    if ( *(_QWORD *)&v99[0] )
      *((_QWORD *)this + 59) = DirectUI::Element::GetParent(*(DirectUI::Element **)&v99[0]);
  }
  v26 = v79;
  if ( v79 > 0 )
  {
    v27 = 0LL;
    v28 = 0;
    v29 = v95;
    while ( !*((_BYTE *)this + 297) )
    {
      if ( *((_BYTE *)this + 352) )
      {
        v30 = (CControlPanelTaskEnum *)*((_QWORD *)this + 35);
LABEL_31:
        v31 = v27;
LABEL_32:
        Ptr = (struct DirectUI::Element *)g_pfn_DPA_GetPtr(*((HDPA *)v30 + 2), v31);
        goto LABEL_33;
      }
      v90[0] = *((CControlPanelTaskEnum **)this + 34);
      ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*((HDSA *)v90[0] + *((int *)this + 89) + 4), v28);
      if ( ItemPtr )
      {
        v31 = *ItemPtr;
        v30 = v90[0];
        goto LABEL_32;
      }
      Ptr = 0LL;
LABEL_33:
      v89 = Ptr;
      v94 = 0;
      v80 = 0;
      v95 = 0;
      v90[0] = 0LL;
      if ( *((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 425) && (v63 = (_WORD *)*((_QWORD *)this + 45), *v63 == 42) && !v63[1] )
        {
          v94 = 1;
        }
        else
        {
          v64 = (const unsigned __int16 *)*((_QWORD *)this + 46);
          if ( !v64 )
            v64 = (const unsigned __int16 *)*((_QWORD *)this + 45);
          if ( CControlPanelAppletList::AppletMatchesQuery(Ptr, v64, *((struct ICondition **)this + 47), &v94) )
          {
            if ( !v94 )
              v80 = 1;
          }
          else
          {
            v65 = *((_QWORD *)this + 46);
            if ( !v65 )
              v65 = *((_QWORD *)this + 45);
            if ( (unsigned int)CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (char *)v89 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 47),
                                 v65,
                                 &v95,
                                 v90) )
              goto LABEL_45;
          }
        }
      }
      v82 = 0LL;
      if ( (int)CControlPanelCategoryModuleInner::_CreateSectionElement(this, v89, v90[0], (enum TASKMATCH *)&v95, &v82) < 0 )
      {
        v19 = v82;
        goto LABEL_41;
      }
      v34 = *((_BYTE *)this + 297);
      if ( !*((_BYTE *)this + 352) || v34 )
      {
        if ( *((_BYTE *)this + 298) )
        {
          if ( !v34 )
          {
            DirectUI::Element::Add(*((DirectUI::Element **)v99 + v28 % v29), v82);
            if ( *((_QWORD *)this + 54) && (int)StringCchCopyW((char *)&pitem, 260LL, (char *)v89) >= 0 )
            {
              *((_BYTE *)v82 + 352) = 1;
              v66 = StrToID(L"name");
              v93 = DirectUI::Element::FindDescendent(v82, v66);
              *((_BYTE *)v93 + 352) = 1;
              DSA_InsertItem(*((HDSA *)this + 54), 0x7FFFFFFF, &pitem);
            }
            goto LABEL_40;
          }
LABEL_149:
          pitem = v82;
          if ( (int)StringCchCopyW((char *)v92, 260LL, (char *)v89 + 520) < 0 )
          {
            DirectUI::Element::Destroy(v82, 1);
          }
          else
          {
            if ( v94 )
            {
              v67 = &v87;
            }
            else if ( (v95 & 8) != 0 )
            {
              v67 = v98;
            }
            else if ( (v95 & 4) != 0 )
            {
              v67 = &v83;
            }
            else if ( (v95 & 2) != 0 )
            {
              v67 = &v84;
            }
            else if ( v80 )
            {
              v67 = &v85;
            }
            else
            {
              v67 = &v86;
            }
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v67, &pitem);
          }
          goto LABEL_40;
        }
        if ( v34 )
          goto LABEL_149;
        v35 = v82;
        v36 = v88;
      }
      else
      {
        v35 = v82;
        if ( v28 >= (int)v101 )
          v36 = (DirectUI::Element *)*((_QWORD *)&v99[0] + 1);
        else
          v36 = *(DirectUI::Element **)&v99[0];
      }
      DirectUI::Element::Add(v36, v35);
LABEL_40:
      v19 = 0LL;
LABEL_41:
      if ( v19 )
        DirectUI::Element::Destroy(v19, 1);
      if ( v90[0] )
        CControlPanelTaskEnum::`scalar deleting destructor'(v90[0], v33);
LABEL_45:
      ++v28;
      ++v27;
      v26 = v79;
      if ( v28 >= v79 )
      {
        v22 = v83;
        v23 = v84;
        v2 = v85;
        v24 = v86;
        goto LABEL_47;
      }
    }
    v30 = (CControlPanelTaskEnum *)*((_QWORD *)this + 34);
    goto LABEL_31;
  }
LABEL_47:
  if ( *((_BYTE *)this + 297) && v26 )
  {
    if ( v20 )
      g_pfn_DSA_Sort(v20, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v21 )
      g_pfn_DSA_Sort(v21, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v22 )
      g_pfn_DSA_Sort(v22, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v23 )
      g_pfn_DSA_Sort(v23, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v2 )
      g_pfn_DSA_Sort(v2, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v24 )
      g_pfn_DSA_Sort(v24, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v19, &v87, v88);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v68, v98, v88);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v69, &v83, v88);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v70, &v84, v88);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v71, &v85, v88);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v72, &v86, v88);
    CDSA_Base<_tagpropertykey>::Destroy(&v87);
    CDSA_Base<_tagpropertykey>::Destroy(v98);
    CDSA_Base<_tagpropertykey>::Destroy(&v83);
    CDSA_Base<_tagpropertykey>::Destroy(&v84);
    CDSA_Base<_tagpropertykey>::Destroy(&v85);
    CDSA_Base<_tagpropertykey>::Destroy(&v86);
  }
  if ( !*((_BYTE *)this + 296) || !*((_BYTE *)this + 297) && *((_BYTE *)this + 352) )
  {
    Element = v81;
    goto LABEL_52;
  }
  if ( (!v88 || DirectUI::Element::HasChildren(v88))
    && (!*(_QWORD *)&v99[0] || DirectUI::Element::HasChildren(*(DirectUI::Element **)&v99[0])) )
  {
    Element = v81;
LABEL_192:
    if ( *((_BYTE *)this + 297) )
      CControlPanelCategoryModuleInner::_AddHelpLink(this, v88);
    goto LABEL_52;
  }
  if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
    Parent = v88;
  else
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)&v99[0]);
  v90[0] = 0LL;
  v74 = L"NoResultsPanel";
  if ( !*((_BYTE *)this + 297) )
    v74 = L"NoAppletsPanel";
  Element = DirectUI::DUIXmlParser::CreateElement(*((DirectUI::DUIXmlParser **)this + 39), v74, Parent, 0LL, 0LL, v90);
  if ( *((_BYTE *)this + 297) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v75,
        &Shell32_ControlPanel_Search_NoResults,
        v76,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v98);
    goto LABEL_192;
  }
LABEL_52:
  if ( *((_BYTE *)this + 296) )
    ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
  {
    if ( *((_BYTE *)this + 424) && !*((_BYTE *)this + 352) )
    {
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
      *((_BYTE *)this + 424) = 0;
    }
  }
  else
  {
    v77 = StrToID(L"AllItemsContentPanel");
    v78 = DirectUI::Element::FindDescendent(this, v77);
    if ( v78 && !DirectUI::Element::GetKeyWithin(v78) )
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v96);
  return (unsigned int)Element;
}
