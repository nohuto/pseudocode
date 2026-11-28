/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18005ED80
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005DDCC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18005CDFC (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     WrapSinkAndAdviseItem @ 0x18005F93C (WrapSinkAndAdviseItem.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005FEB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180060E54 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800DA04C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_2110ef910ab278109a12a55c795d7f39_::operator() @ 0x180132410 (_lambda_2110ef910ab278109a12a55c795d7f39_--operator().c)
 *     _CxxThrowException_0 @ 0x18015144F (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18044D170 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x1804513F4 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z @ 0x18045155C (-_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x180451BD4 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  unsigned int iItem; // r12d
  int *piColFmt; // rsi
  struct _DSA *v6; // rcx
  int v7; // edx
  signed int v8; // eax
  int Item; // edi
  struct IItem **ItemPtr; // r14
  struct IItem *v11; // rax
  char *v12; // rdx
  __int64 v13; // rcx
  char *v14; // rdx
  __int64 v15; // rcx
  BOOL v16; // edi
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  PROPDESC_FORMAT_FLAGS *v20; // rax
  PROPDESC_FORMAT_FLAGS v21; // eax
  unsigned int v22; // r14d
  int ItemCountCached; // eax
  LONG v24; // r15d
  int v25; // eax
  struct IItem *v26; // r14
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v28; // rax
  volatile signed __int32 *v29; // rdi
  int v30; // r14d
  int v31; // r15d
  UINT v32; // r12d
  int v33; // edi
  __int64 v34; // rdx
  LONG v35; // r14d
  int v36; // eax
  int v37; // edi
  int v38; // edi
  ULONG v39; // r14d
  int v40; // r15d
  int v41; // edi
  LONG v42; // eax
  int v43; // eax
  int v44; // r14d
  int Checked; // eax
  int v46; // eax
  WPARAM iSubItem; // rdi
  HWND v48; // rax
  HWND v49; // r14
  __int64 cchTextMax; // r14
  WCHAR *pszText; // rdi
  __int64 v52; // rcx
  char *v53; // r8
  WCHAR v54; // ax
  WCHAR *v55; // rax
  PROPDESC_FORMAT_FLAGS v56; // r8d
  __int64 v57; // rcx
  UINT *p_cColumns; // rdi
  int v59; // eax
  struct IItem **cchText; // [rsp+20h] [rbp-E0h]
  unsigned int v62; // [rsp+30h] [rbp-D0h]
  int v63[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v64; // [rsp+44h] [rbp-BCh]
  _QWORD pExceptionObject[3]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v66[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v67[2]; // [rsp+80h] [rbp-80h] BYREF
  const char *v68; // [rsp+88h] [rbp-78h]
  const char *v69; // [rsp+90h] [rbp-70h]
  __int16 v70; // [rsp+98h] [rbp-68h]
  __int128 v71; // [rsp+A8h] [rbp-58h]
  HDSA *v72; // [rsp+100h] [rbp+0h] BYREF
  LPVOID pv; // [rsp+108h] [rbp+8h] BYREF
  struct IItem *v74; // [rsp+110h] [rbp+10h] BYREF
  LONG lDefault; // [rsp+118h] [rbp+18h] BYREF
  PROPDESC_FORMAT_FLAGS pdfFlags; // [rsp+11Ch] [rbp+1Ch] BYREF
  unsigned int v77; // [rsp+120h] [rbp+20h] BYREF
  int v78; // [rsp+128h] [rbp+28h] BYREF
  __int64 v79; // [rsp+130h] [rbp+30h] BYREF
  ULONG pulRet; // [rsp+138h] [rbp+38h] BYREF
  int v81; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v82; // [rsp+140h] [rbp+40h] BYREF
  __int64 v83; // [rsp+148h] [rbp+48h] BYREF
  PROPERTYKEY propkey; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v85[4]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v86[4]; // [rsp+16Ch] [rbp+6Ch] BYREF
  _BYTE v87[4]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v88[4]; // [rsp+174h] [rbp+74h] BYREF
  PROPVARIANT propvar; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v90[2]; // [rsp+190h] [rbp+90h] BYREF
  int v91; // [rsp+1A0h] [rbp+A0h]
  PROPVARIANT propvarIn; // [rsp+1A8h] [rbp+A8h] BYREF
  PROPVARIANT pvar; // [rsp+1C0h] [rbp+C0h] BYREF
  PROPVARIANT v94; // [rsp+1D8h] [rbp+D8h] BYREF
  LPARAM lParam[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v96; // [rsp+200h] [rbp+100h]
  __int128 v97; // [rsp+210h] [rbp+110h]
  __int128 v98; // [rsp+220h] [rbp+120h]
  __int64 v99; // [rsp+230h] [rbp+130h]
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v74 = 0LL;
  v6 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v6 )
    v7 = *(_DWORD *)v6;
  else
    v7 = 0;
  v8 = *((_DWORD *)this + 42);
  v62 = 1;
  if ( v6 && *(_DWORD *)v6 && (int)iItem >= v8 && (int)iItem <= v7 + v8 - 1 )
  {
    Item = 0;
    ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(v6, iItem - v8);
    v11 = *ItemPtr;
    if ( *ItemPtr )
      goto LABEL_15;
    if ( CListViewHost::_GetItem(this, iItem, ItemPtr) < 0 )
      goto LABEL_155;
    v12 = (char *)this + 96;
    if ( !this )
      v12 = 0LL;
    Item = WrapSinkAndAdviseItem(*ItemPtr, v12, *((_QWORD *)this + 108), ItemPtr + 1);
    if ( Item < 0 )
      goto LABEL_155;
    v11 = *ItemPtr;
    if ( *ItemPtr )
    {
LABEL_15:
      v74 = v11;
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*ItemPtr + 8LL))(*ItemPtr);
    }
  }
  else
  {
    v13 = *((_QWORD *)this + 137);
    if ( v13 && *((_DWORD *)this + 278) == iItem )
    {
      v14 = (char *)this + 96;
      if ( !this )
        v14 = 0LL;
      Item = WrapSinkAndAdviseItem(v13, v14, *((_QWORD *)this + 108), (char *)this + 1104);
      if ( Item < 0 )
        goto LABEL_155;
      v74 = (struct IItem *)*((_QWORD *)this + 137);
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v74 + 8LL))(v74);
    }
    else
    {
      v74 = 0LL;
      Item = -2147467259;
      v15 = *((_QWORD *)this + 117);
      if ( v15 )
      {
        v16 = 0;
        v79 = 0LL;
        v17 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v15 + 24LL))(
                v15,
                &GUID_6bc63938_8254_4965_9680_565933185060,
                &v79);
        v18 = v79;
        if ( v17 >= 0 && v79 )
        {
          v83 = 0LL;
          v16 = (*(int (__fastcall **)(__int64, _QWORD *, GUID *, __int64 *))(*(_QWORD *)v79 + 56LL))(
                  v79,
                  v90,
                  &GUID_6bc63938_8254_4965_9680_565933185060,
                  &v83) >= 0
             && (v91 || v90[0] != *(_QWORD *)&PKEY_Null.fmtid.Data1 || v90[1] != *(_QWORD *)PKEY_Null.fmtid.Data4);
          if ( v83 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
          v18 = v79;
        }
        if ( v18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        if ( v16 )
        {
          v19 = *((_QWORD *)this + 140);
          if ( v19 )
          {
            Item = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v19 + 32LL))(
                     v19,
                     iItem,
                     &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                     &v74);
          }
          else
          {
            Item = 0;
            lDefault = 0;
            v20 = (PROPDESC_FORMAT_FLAGS *)*((_QWORD *)this + 22);
            if ( v20 )
              v21 = *v20;
            else
              v21 = PDFF_DEFAULT;
            pdfFlags = v21;
            v22 = 0;
            while ( !v74 && v22 < v21 )
            {
              pv = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), v22);
              ItemCountCached = IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)pv + 40LL));
              v24 = lDefault + ItemCountCached;
              if ( iItem < lDefault + ItemCountCached )
                Item = CViewGroup::GetItem(*(CViewGroup **)pv, iItem - lDefault, &v74);
              lDefault = v24;
              ++v22;
              v21 = pdfFlags;
              if ( Item < 0 )
                goto LABEL_48;
            }
            if ( !v74 )
              Item = -2147467259;
          }
        }
        else
        {
          cchText = &v74;
          Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *))(**((_QWORD **)this + 117) + 56LL))(
                   *((_QWORD *)this + 117),
                   *((unsigned int *)this + 232),
                   iItem,
                   &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987);
        }
      }
    }
  }
LABEL_48:
  if ( Item >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v74 + 56LL))(v74) )
    {
      v25 = *((_DWORD *)this + 222);
      if ( (v25 & 0x400) != 0 )
      {
        *((_DWORD *)this + 222) = v25 | 0x800;
        goto LABEL_155;
      }
    }
    v26 = v74;
    v77 = 0;
    ProcessHeap = GetProcessHeap();
    v28 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
    v29 = v28;
    if ( !v28 )
    {
      pExceptionObject[2] = 0LL;
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)pExceptionObject;
    }
    pv = (LPVOID)v28;
    *(_QWORD *)v28 = &CListViewHost::CJustInTimeItemSink::`vftable';
    *((_DWORD *)v28 + 2) = 1;
    v30 = (*(__int64 (__fastcall **)(struct IItem *, volatile signed __int32 *, unsigned int *))(*(_QWORD *)v26 + 96LL))(
            v26,
            v28,
            &v77);
    v31 = -1;
    if ( _InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF) == 1 )
    {
      *(_QWORD *)v29 = &CListViewHost::CJustInTimeItemSink::`vftable';
      CZeroInitNew::operator delete((void *)v29, (const struct std::nothrow_t *)0x10);
    }
    if ( v30 < 0 )
      goto LABEL_155;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 114) + 232LL))(*((_QWORD *)this + 114), &v81) < 0 )
      goto LABEL_154;
    v71 = 0LL;
    v32 = a2->item.mask & 0x1020B;
    v33 = a2->item.iItem;
    a2->item.iImage = -1;
    if ( a2->item.iSubItem || (v32 & 2) == 0 )
    {
LABEL_77:
      if ( (v32 & 8) != 0 )
      {
        if ( (a2->item.stateMask & 0xF00) != 0 )
        {
          v72 = (HDSA *)v74;
          v38 = 98304;
          if ( !*((_QWORD *)this + 107) )
            v38 = 229376;
          v39 = 0;
          if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v74 + 24LL))(
                 v74,
                 0LL,
                 &PKEY_SFGAOFlags,
                 &pvar,
                 v86) >= 0 )
          {
            if ( PropVariantToUInt32(&pvar, &pulRet) >= 0 )
              v39 = pulRet & v38;
            PropVariantClear(&pvar);
          }
          v32 |= 8u;
          v40 = DWORD2(v71) | 0xF00;
          v41 = 0;
          if ( (v39 & 0x10000) == 0 || (*((_BYTE *)this + 832) & 1) == 0 )
          {
            if ( *((_QWORD *)this + 107) )
            {
              if ( (*((int (__fastcall **)(HDSA *, _QWORD, void *, PROPVARIANT *, _BYTE *))*v72 + 3))(
                     v72,
                     0LL,
                     &PKEY_OverlayIndex,
                     &v94,
                     v87) >= 0 )
              {
                v42 = PropVariantToInt32WithDefault(&v94, -4370);
                if ( v42 != -4370 )
                  v41 = v42 << 8;
                PropVariantClear(&v94);
              }
            }
            else if ( (v39 & 0x10000) != 0 )
            {
              v41 = 512;
            }
            else if ( (v39 & 0x20000) != 0 )
            {
              v41 = 256;
            }
          }
          if ( (v39 & 0x8000) != 0 )
          {
            v40 |= 4u;
            v41 |= 4u;
          }
        }
        else
        {
          v40 = DWORD2(v71);
          v41 = DWORD1(v71);
        }
        v43 = *((_DWORD *)this + 258);
        if ( (v43 & 0x8000000) == 0 && (v43 & 0x4040000) != 0 && (a2->item.stateMask & 0xF000) != 0 )
        {
          v72 = (HDSA *)*((_QWORD *)this + 112);
          v44 = 1;
          Checked = CSelectionManager::_FindChecked((CSelectionManager *)v72, v74);
          if ( Checked != -1 )
            v44 = *((_DWORD *)g_pfn_DSA_GetItemPtr(v72[3], Checked) + 2);
          if ( (*((_DWORD *)this + 258) & 0x40000) != 0 && v44 == 3 )
            v44 = 2;
          v40 |= 0xF000u;
          v41 |= v44 << 12;
        }
        BYTE1(a2->item.stateMask) = 0;
        a2->item.stateMask |= v40;
        a2->item.state |= v41;
        v31 = -1;
      }
      if ( (v32 & 1) != 0 )
      {
        if ( a2->item.cchTextMax )
          *a2->item.pszText = 0;
        v46 = *((_DWORD *)this + 222);
        if ( (v46 & 0x400) != 0 && a2->item.iSubItem && v81 == 4 )
        {
          *((_DWORD *)this + 222) = v46 | 0x800;
        }
        else
        {
          iSubItem = a2->item.iSubItem;
          if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 114) + 232LL))(*((_QWORD *)this + 114), &v82) >= 0 )
          {
            if ( v82 == 4 )
            {
              v62 = 0;
            }
            else
            {
              v48 = (HWND)SendMessageW(*((HWND *)this + 109), 0x101Fu, 0LL, 0LL);
              v49 = v48;
              if ( v48 )
              {
                if ( (int)iSubItem < (int)SendMessageW(v48, 0x1200u, 0LL, 0LL) )
                {
                  *(_OWORD *)lParam = 0LL;
                  v96 = 0LL;
                  v97 = 0LL;
                  v98 = 0LL;
                  v99 = 0LL;
                  LODWORD(lParam[0]) = 128;
                  if ( SendMessageW(v49, 0x120Bu, iSubItem, (LPARAM)lParam) )
                    v31 = HIDWORD(v97);
                }
              }
              LODWORD(iSubItem) = v31;
            }
            if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, PROPERTYKEY *))(**((_QWORD **)this + 131) + 208LL))(
                   *((_QWORD *)this + 131),
                   v62,
                   (unsigned int)iSubItem,
                   &propkey) >= 0 )
            {
              (*(void (__fastcall **)(struct IItem *, _QWORD, PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v74 + 24LL))(
                v74,
                0LL,
                &propkey,
                &propvar,
                v88);
              cchTextMax = a2->item.cchTextMax;
              pszText = a2->item.pszText;
              if ( propvar.vt )
              {
                if ( *(_QWORD *)&propkey.fmtid.Data1 == PSGUID_FOLDER_COLUMNID
                  && *(_QWORD *)propkey.fmtid.Data4 == 0x2319B0B80447F794LL )
                {
                  PropVariantToString(&propvar, pszText, cchTextMax);
                }
                else
                {
                  v56 = PDFF_DEFAULT;
                  pdfFlags = PDFF_DEFAULT;
                  v57 = *((_QWORD *)this + 131);
                  if ( v57 )
                  {
                    (*(void (__fastcall **)(__int64, PROPERTYKEY *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v57 + 256LL))(
                      v57,
                      &propkey,
                      &pdfFlags);
                    v56 = pdfFlags;
                  }
                  PSFormatForDisplay(&propkey, &propvar, v56, pszText, cchTextMax);
                }
              }
              else
              {
                v52 = a2->item.cchTextMax;
                if ( (unsigned __int64)(cchTextMax - 1) > 0x7FFFFFFE )
                {
                  if ( (_DWORD)cchTextMax )
                    *pszText = 0;
                }
                else
                {
                  v53 = (char *)((char *)&pszStart - (char *)pszText);
                  do
                  {
                    if ( !(v52 + 2147483646 - cchTextMax) )
                      break;
                    v54 = *(_WORD *)&v53[(_QWORD)pszText];
                    if ( !v54 )
                      break;
                    *pszText++ = v54;
                    --v52;
                  }
                  while ( v52 );
                  v55 = pszText - 1;
                  if ( v52 )
                    v55 = pszText;
                  *v55 = 0;
                }
              }
              PropVariantClear(&propvar);
            }
          }
        }
      }
      if ( (v32 & 0x200) != 0 && !a2->item.iSubItem )
      {
        p_cColumns = &a2->item.cColumns;
        if ( (*((_DWORD *)this + 222) & 0x400) != 0 )
        {
          *p_cColumns = 0;
          a2->item.puColumns = 0LL;
          *((_DWORD *)this + 222) |= 0x800u;
        }
        else if ( CListViewHost::_GetTilePropsForItem(this, v74, (unsigned __int16 **)&pv) < 0 )
        {
          *p_cColumns = 0;
          a2->item.puColumns = 0LL;
        }
        else
        {
          v59 = 20;
          if ( (*((_DWORD *)this + 258) & 0x2000000) == 0 )
            v59 = 2;
          *p_cColumns = v59;
          if ( (v32 & 0x10000) != 0 )
            piColFmt = a2->item.piColFmt;
          CListViewHost::_FillColumnsFromPropString(
            this,
            (const unsigned __int16 *)pv,
            a2->item.puColumns,
            piColFmt,
            &a2->item.cColumns);
          CoTaskMemFree(pv);
        }
      }
LABEL_154:
      (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v74 + 104LL))(v74, v77);
      goto LABEL_155;
    }
    if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v74 + 56LL))(v74) )
    {
      v32 &= ~2u;
      goto LABEL_77;
    }
    v78 = v33;
    v72 = (HDSA *)v74;
    v35 = -1;
    lDefault = -1;
    if ( (*((_BYTE *)this + 1032) & 0x20) != 0 && *((_BYTE *)this + 800) )
    {
      v66[0] = this;
      v66[1] = &v78;
      v66[2] = &v72;
      v66[3] = &lDefault;
      *(_QWORD *)v67 = retaddr;
      v68 = "shell\\shell32\\listviewhost.cpp";
      v69 = "GetImageIndexForItem";
      v70 = 1873;
      LOBYTE(v34) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        v34,
        0LL);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v63);
      v36 = lambda_2110ef910ab278109a12a55c795d7f39_::operator()(v66);
      v37 = v36;
      if ( v36 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v36,
          (int)v63,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (unsigned int)v67,
          (const struct DiagnosticsInfo *)cchText);
      if ( *(_QWORD *)v63 )
        *(_DWORD *)(*(_QWORD *)v63 + 16LL) = v64;
      if ( v37 < 0 )
      {
        if ( v37 != -2147024875 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x75D,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v37,
            (int)cchText);
          a2->item.iImage = -1;
          goto LABEL_77;
        }
LABEL_75:
        a2->item.iImage = v35;
        goto LABEL_77;
      }
    }
    else
    {
      lDefault = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
      if ( (*((int (__fastcall **)(HDSA *, __int64, void *, PROPVARIANT *, _BYTE *))*v72 + 3))(
             v72,
             1LL,
             &PKEY_ImageIndex,
             &propvarIn,
             v85) >= 0 )
      {
        lDefault = PropVariantToInt32WithDefault(&propvarIn, lDefault);
        PropVariantClear(&propvarIn);
      }
    }
    v35 = lDefault;
    goto LABEL_75;
  }
LABEL_155:
  if ( v74 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v74 + 16LL))(v74);
  return 0LL;
}
