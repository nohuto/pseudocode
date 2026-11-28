/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x6992D4A0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221 (-Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     _WrapSinkAndAdviseItem@16 @ 0x6992E31D (_WrapSinkAndAdviseItem@16.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     _lambda_b4dabecdfa668e9bc3be7236896b0aa0_::operator() @ 0x6999AE62 (_lambda_b4dabecdfa668e9bc3be7236896b0aa0_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999BFA3 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@det_ea_6999BFA3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?GetCheckState@CSelectionManager@@QAEIPAUIItem@@@Z @ 0x69C01C69 (-GetCheckState@CSelectionManager@@QAEIPAUIItem@@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AAEJPBGQAIQAHPAI@Z @ 0x69C049C6 (-_FillColumnsFromPropString@CListViewHost@@AAEJPBGQAIQAHPAI@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AAEJPAUIItem@@PAPAG@Z @ 0x69C04FF2 (-_GetTilePropsForItem@CListViewHost@@AAEJPAUIItem@@PAPAG@Z.c)
 */

int __thiscall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  struct _DSA *v3; // ecx
  signed int code; // esi
  int v5; // eax
  signed int v6; // edx
  signed int v7; // eax
  struct IItem **ItemPtr; // eax
  struct IItem **v9; // edi
  struct IItem *v10; // ecx
  int Item; // eax
  int v12; // eax
  struct IItem *v13; // esi
  HANDLE ProcessHeap; // eax
  struct IItem *v15; // eax
  volatile signed __int32 *v16; // edi
  int v17; // esi
  int (__thiscall *v18)(_DWORD, _DWORD, unsigned int *); // ecx
  struct tagLVDISPINFOW *v19; // edi
  void *v20; // ecx
  int v21; // eax
  bool v22; // zf
  int v23; // ecx
  void *v24; // esi
  LONG v25; // esi
  bool v26; // cf
  LONG v27; // esi
  __int16 v28; // cx
  int v29; // eax
  LONG v30; // eax
  int v31; // eax
  unsigned int v32; // eax
  int v33; // ecx
  int v34; // eax
  int v35; // ecx
  int v36; // edx
  HWND v37; // eax
  signed int v38; // eax
  signed int v39; // esi
  signed int v40; // eax
  int (__thiscall *v41)(_DWORD, _DWORD, int, struct IItem *, PROPERTYKEY *); // ecx
  LONG iSubItem; // ecx
  PROPERTYKEY *p_propkey; // ecx
  int *v44; // edx
  unsigned int v45; // esi
  int v46; // ecx
  PROPDESC_FORMAT_FLAGS v47; // eax
  unsigned int v48; // esi
  int *iIndent; // eax
  void *v51; // ecx
  struct IItem *v52; // [esp-8h] [ebp-164h]
  _BYTE v53[12]; // [esp-4h] [ebp-160h]
  const struct DiagnosticsInfo *v54; // [esp+8h] [ebp-154h]
  char v55[12]; // [esp+10h] [ebp-14Ch] BYREF
  struct tagLVDISPINFOW *v56; // [esp+1Ch] [ebp-140h]
  int v57; // [esp+24h] [ebp-138h]
  LONG v58; // [esp+28h] [ebp-134h]
  int v59; // [esp+2Ch] [ebp-130h]
  struct DiagnosticsInfo v60; // [esp+58h] [ebp-104h] BYREF
  const char *v61; // [esp+60h] [ebp-FCh]
  __int16 v62; // [esp+64h] [ebp-F8h]
  CListViewHost *v63; // [esp+68h] [ebp-F4h]
  unsigned int *v64; // [esp+6Ch] [ebp-F0h]
  signed int *p_wParam; // [esp+70h] [ebp-ECh]
  LONG *p_lDefault; // [esp+74h] [ebp-E8h]
  _DWORD v67[3]; // [esp+78h] [ebp-E4h] BYREF
  unsigned int v68; // [esp+84h] [ebp-D8h]
  LPVOID pv; // [esp+88h] [ebp-D4h] BYREF
  struct IItem *wParam; // [esp+8Ch] [ebp-D0h] BYREF
  _DWORD wParam_4[12]; // [esp+90h] [ebp-CCh] BYREF
  PROPVARIANT v72; // [esp+C0h] [ebp-9Ch] BYREF
  PROPVARIANT pvar; // [esp+D0h] [ebp-8Ch] BYREF
  PROPVARIANT propvarIn; // [esp+E0h] [ebp-7Ch] BYREF
  PROPERTYKEY propkey; // [esp+F0h] [ebp-6Ch] BYREF
  char v76[4]; // [esp+104h] [ebp-58h] BYREF
  char v77[4]; // [esp+108h] [ebp-54h] BYREF
  char v78[4]; // [esp+10Ch] [ebp-50h] BYREF
  PROPVARIANT propvar; // [esp+110h] [ebp-4Ch] BYREF
  unsigned int v80; // [esp+124h] [ebp-38h] BYREF
  ULONG pulRet; // [esp+128h] [ebp-34h] BYREF
  unsigned int v82; // [esp+12Ch] [ebp-30h] BYREF
  unsigned int v83; // [esp+130h] [ebp-2Ch] BYREF
  unsigned int v84; // [esp+134h] [ebp-28h] BYREF
  HWND hWnd; // [esp+138h] [ebp-24h] BYREF
  struct IItem *v86; // [esp+13Ch] [ebp-20h] BYREF
  int v87; // [esp+140h] [ebp-1Ch] BYREF
  LONG lDefault; // [esp+144h] [ebp-18h] BYREF
  int v89; // [esp+158h] [ebp-4h]
  int retaddr; // [esp+160h] [ebp+4h]

  v68 = (unsigned int)a2;
  if ( (a2->hdr.idFrom & 0x1020B00000000LL) == 0 )
    return 0;
  v89 = 0;
  v3 = (struct _DSA *)*((_DWORD *)this + 20);
  code = a2->hdr.code;
  v86 = 0;
  if ( v3 )
    v5 = *(_DWORD *)v3;
  else
    v5 = 0;
  v6 = *((_DWORD *)this + 21);
  v7 = v6 + v5 - 1;
  if ( !v3 || !*(_DWORD *)v3 || code < v6 || code > v7 )
  {
    if ( *((_DWORD *)this + 164) && *((_DWORD *)this + 166) == code )
    {
      lDefault = WrapSinkAndAdviseItem(*((_DWORD *)this + 120), (char *)this + 660);
      if ( lDefault < 0 )
        goto LABEL_117;
      v86 = (struct IItem *)*((_DWORD *)this + 164);
      (*(void (__thiscall **)(_DWORD, struct IItem *))(*(_DWORD *)v86 + 4))(*(_DWORD *)(*(_DWORD *)v86 + 4), v86);
      Item = lDefault;
    }
    else
    {
      Item = CListViewHost::_GetItem(this, code, &v86);
    }
LABEL_19:
    if ( Item < 0 )
      goto LABEL_117;
    if ( (*(int (__thiscall **)(_DWORD, struct IItem *))(*(_DWORD *)v86 + 28))(*(_DWORD *)(*(_DWORD *)v86 + 28), v86) )
    {
      v12 = *((_DWORD *)this + 123);
      if ( (v12 & 0x400) != 0 )
      {
        *((_DWORD *)this + 123) = v12 | 0x800;
        goto LABEL_117;
      }
    }
    v13 = v86;
    *(_DWORD *)v53 = 8;
    pv = v86;
    v82 = 0;
    ProcessHeap = GetProcessHeap();
    v15 = (struct IItem *)HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v53);
    wParam = v15;
    if ( !v15 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v55);
      _CxxThrowException(v51, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v16 = (volatile signed __int32 *)((char *)v15 + 4);
    *(_DWORD *)v15 = &CListViewHost::CJustInTimeItemSink::`vftable';
    *((_DWORD *)v15 + 1) = 1;
    v17 = (*(int (__thiscall **)(_DWORD, LPVOID, struct IItem *, unsigned int *))(*(_DWORD *)v13 + 48))(
            *(_DWORD *)(*(_DWORD *)v13 + 48),
            pv,
            v15,
            &v82);
    if ( !_InterlockedDecrement(v16) )
    {
      v52 = wParam;
      *(_DWORD *)wParam = &CListViewHost::CJustInTimeItemSink::`vftable';
      operator delete(v52, (const struct std::nothrow_t *)8);
    }
    if ( v17 < 0 )
      goto LABEL_117;
    v18 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 128) + 116);
    if ( v18(v18, *((_DWORD *)this + 128), &v80) < 0 )
      goto LABEL_116;
    v19 = (struct tagLVDISPINFOW *)v68;
    v87 = 0;
    v59 = 0;
    v57 = 0;
    v20 = *(void **)(v68 + 16);
    v21 = *(_DWORD *)(v68 + 12) & 0x1020B;
    v22 = *(_DWORD *)(v68 + 20) == 0;
    v58 = 0;
    v68 = v21;
    v56 = (struct tagLVDISPINFOW *)v21;
    pv = v20;
    v19->item.stateMask = -1;
    if ( v22 && (v21 & 2) != 0 )
    {
      if ( !(*(int (__thiscall **)(_DWORD, struct IItem *))(*(_DWORD *)v86 + 28))(*(_DWORD *)(*(_DWORD *)v86 + 28), v86) )
      {
        v22 = (*((_BYTE *)this + 612) & 0x20) == 0;
        v84 = (unsigned int)pv;
        wParam = v86;
        lDefault = -1;
        if ( v22 || !*((_BYTE *)this + 460) )
        {
          lDefault = Shell_GetStockImageIndex();
          if ( (*(int (__thiscall **)(_DWORD, struct IItem *, int, int *, PROPVARIANT *, HWND *))(*(_DWORD *)wParam + 12))(
                 *(_DWORD *)(*(_DWORD *)wParam + 12),
                 wParam,
                 1,
                 PKEY_ImageIndex,
                 &propvarIn,
                 &hWnd) >= 0 )
          {
            lDefault = PropVariantToInt32WithDefault(&propvarIn, lDefault);
            PropVariantClear(&propvarIn);
          }
          v25 = 0;
          LOBYTE(v21) = v68;
          v19->item.stateMask = lDefault;
        }
        else
        {
          v63 = this;
          v64 = &v84;
          p_wParam = (signed int *)&wParam;
          p_lDefault = &lDefault;
          v60.cost = retaddr;
          v60.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
          v61 = "GetImageIndexForItem";
          v62 = 1790;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(1, 0, v23);
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v67);
          LOBYTE(v89) = 1;
          v24 = (void *)lambda_b4dabecdfa668e9bc3be7236896b0aa0_::operator()(*(_DWORD *)&v53[4]);
          if ( (int)v24 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)0x7E506B,
              &v60,
              *(struct wil::ThreadErrorContext **)&v53[4],
              *(unsigned int *)&v53[8],
              v54);
          LOBYTE(v89) = 0;
          if ( v67[0] )
            *(_DWORD *)(v67[0] + 12) = v67[2];
          if ( (int)v24 >= 0 )
          {
            v25 = v58;
            v87 = v59;
            LOBYTE(v21) = (_BYTE)v56;
            v68 = (unsigned int)v56;
            v19->item.stateMask = lDefault;
          }
          else
          {
            if ( v24 != (void *)-2147024875 )
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
                v24,
                *(unsigned int *)&v53[4],
                *(const char **)&v53[8],
                (int)v54);
            LOBYTE(v21) = (_BYTE)v56;
            v25 = v58;
            v87 = v59;
            v68 = (unsigned int)v56;
            v19->item.stateMask = -1;
          }
        }
        goto LABEL_47;
      }
      LOBYTE(v21) = v68 & 0xFD;
      v68 &= ~2u;
    }
    v25 = 0;
LABEL_47:
    if ( (v21 & 8) != 0 )
    {
      if ( (v19->item.iItem & 0xF00) != 0 )
      {
        v26 = *((_DWORD *)this + 119) != 0;
        hWnd = (HWND)v86;
        wParam = 0;
        v84 = v26 ? 98304 : 229376;
        if ( (*(int (__thiscall **)(_DWORD, struct IItem *, _DWORD, const PROPERTYKEY *, PROPVARIANT *, char *))(*(_DWORD *)v86 + 12))(
               *(_DWORD *)(*(_DWORD *)v86 + 12),
               v86,
               0,
               &PKEY_SFGAOFlags,
               &pvar,
               v78) >= 0 )
        {
          if ( PropVariantToUInt32(&pvar, &pulRet) >= 0 )
            wParam = (struct IItem *)(pulRet & v84);
          PropVariantClear(&pvar);
        }
        v27 = 0;
        v28 = (__int16)wParam;
        v29 = v87 | 0xF00;
        v68 |= 8u;
        v87 |= 0xF00u;
        lDefault = 0;
        if ( ((unsigned int)wParam & 0x10000) == 0 || (*((_BYTE *)this + 464) & 1) == 0 )
        {
          if ( *((_DWORD *)this + 119) )
          {
            if ( (*(int (__thiscall **)(_DWORD, HWND, _DWORD, int *, PROPVARIANT *, char *))(*(_DWORD *)hWnd + 12))(
                   *(_DWORD *)(*(_DWORD *)hWnd + 12),
                   hWnd,
                   0,
                   PKEY_OverlayIndex,
                   &v72,
                   v77) < 0 )
            {
              v27 = lDefault;
            }
            else
            {
              v30 = PropVariantToInt32WithDefault(&v72, -4370);
              if ( v30 == -4370 )
              {
                v27 = lDefault;
              }
              else
              {
                v27 = v30 << 8;
                lDefault = v30 << 8;
              }
              PropVariantClear(&v72);
            }
            v28 = (__int16)wParam;
            v29 = v87;
          }
          else if ( ((unsigned int)wParam & 0x10000) != 0 )
          {
            v27 = 512;
            lDefault = 512;
          }
          else if ( ((unsigned int)wParam & 0x20000) != 0 )
          {
            v27 = 256;
            lDefault = 256;
          }
        }
        if ( v28 < 0 )
        {
          v87 = v29 | 4;
          lDefault = v27 | 4;
        }
        v25 = lDefault;
      }
      v31 = *((_DWORD *)this + 153);
      if ( (v31 & 0x8000000) == 0 && (v31 & 0x4040000) != 0 && (v19->item.iItem & 0xF000) != 0 )
      {
        v32 = CSelectionManager::GetCheckState(*((CSelectionManager **)this + 125), v86);
        v33 = v32;
        if ( (*((_DWORD *)this + 153) & 0x40000) != 0 && v32 == 3 )
          v33 = 2;
        v21 = v87 | 0xF000;
        v25 |= v33 << 12;
      }
      else
      {
        v21 = v87;
      }
      BYTE1(v19->item.iItem) = 0;
      v19->item.iItem |= v21;
      v19->item.mask |= v25;
      LOBYTE(v21) = v68;
    }
    if ( (v21 & 1) != 0 )
    {
      if ( v19->item.state )
        *(_WORD *)v19->item.iSubItem = 0;
      v34 = *((_DWORD *)this + 123);
      if ( (v34 & 0x400) != 0 && *(&v19->hdr.code + 1) && v80 == 4 )
      {
        *((_DWORD *)this + 123) = v34 | 0x800;
      }
      else
      {
        v35 = *((_DWORD *)this + 128);
        wParam = (struct IItem *)*(&v19->hdr.code + 1);
        if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v35 + 116))(
               *(_DWORD *)(*(_DWORD *)v35 + 116),
               v35,
               &v83) >= 0 )
        {
          if ( v83 == 4 )
          {
            v36 = 0;
          }
          else
          {
            v37 = (HWND)SendMessageW((HWND)*((_DWORD *)this + 121), 0x101Fu, 0LL, *(LPARAM *)&v53[4]);
            hWnd = v37;
            if ( v37
              && (v38 = SendMessageW(v37, 0x1200u, 0LL, *(LPARAM *)&v53[4]), v39 = (signed int)wParam, (int)wParam < v38)
              && (*(_DWORD *)v53 = 48,
                  memset(wParam_4, 0, *(size_t *)v53),
                  wParam_4[0] = 128,
                  (unsigned int)SendMessageW(hWnd, 0x120Bu, __PAIR64__(wParam_4, v39), *(LPARAM *)&v53[4])) )
            {
              v40 = wParam_4[8];
            }
            else
            {
              v40 = -1;
            }
            wParam = (struct IItem *)v40;
            v36 = 1;
          }
          v41 = *(int (__thiscall **)(_DWORD, _DWORD, int, struct IItem *, PROPERTYKEY *))(**((_DWORD **)this + 156)
                                                                                         + 104);
          if ( v41(v41, *((_DWORD *)this + 156), v36, wParam, &propkey) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, struct IItem *, _DWORD, PROPERTYKEY *, PROPVARIANT *, char *))(*(_DWORD *)v86 + 12))(
              *(_DWORD *)(*(_DWORD *)v86 + 12),
              v86,
              0,
              &propkey,
              &propvar,
              v76);
            iSubItem = v19->item.iSubItem;
            wParam = (struct IItem *)v19->item.state;
            lDefault = iSubItem;
            if ( propvar.vt )
            {
              p_propkey = &propkey;
              v44 = PSGUID_FOLDER_COLUMNID;
              v45 = 12;
              while ( p_propkey->fmtid.Data1 == *v44 )
              {
                p_propkey = (PROPERTYKEY *)((char *)p_propkey + 4);
                ++v44;
                v26 = v45 < 4;
                v45 -= 4;
                if ( v26 )
                {
                  PropVariantToString(&propvar, (PWSTR)lDefault, (UINT)wParam);
                  goto LABEL_105;
                }
              }
              v46 = *((_DWORD *)this + 156);
              v47 = PDFF_DEFAULT;
              v87 = 0;
              if ( v46 )
              {
                (*(void (__thiscall **)(_DWORD, int, PROPERTYKEY *, int *))(*(_DWORD *)v46 + 128))(
                  *(_DWORD *)(*(_DWORD *)v46 + 128),
                  v46,
                  &propkey,
                  &v87);
                v47 = v87;
              }
              PSFormatForDisplay(&propkey, &propvar, v47, (LPWSTR)lDefault, (DWORD)wParam);
            }
            else
            {
              StringCchCopyW(
                (unsigned __int16 *)&pszSubIdList,
                *(unsigned int *)&v53[4],
                *(const unsigned __int16 **)&v53[8]);
            }
LABEL_105:
            PropVariantClear(&propvar);
          }
        }
      }
    }
    v48 = v68;
    if ( (v68 & 0x200) != 0 && !*(&v19->hdr.code + 1) )
    {
      if ( (*((_DWORD *)this + 123) & 0x400) != 0 )
      {
        LODWORD(v19->item.lParam) = 0;
        HIDWORD(v19->item.lParam) = 0;
        *((_DWORD *)this + 123) |= 0x800u;
      }
      else if ( CListViewHost::_GetTilePropsForItem(this, v86, (unsigned __int16 **)&pv) < 0 )
      {
        LODWORD(v19->item.lParam) = 0;
        HIDWORD(v19->item.lParam) = 0;
      }
      else
      {
        LODWORD(v19->item.lParam) = (*((_DWORD *)this + 153) & 0x2000000) != 0 ? 20 : 2;
        if ( (v48 & 0x10000) != 0 )
          iIndent = (int *)v19->item.iIndent;
        else
          iIndent = 0;
        CListViewHost::_FillColumnsFromPropString(
          this,
          (const unsigned __int16 *)pv,
          (unsigned int *const)HIDWORD(v19->item.lParam),
          iIndent,
          (unsigned int *)&v19->item.lParam);
        CoTaskMemFree(pv);
      }
    }
LABEL_116:
    (*(void (__thiscall **)(_DWORD, struct IItem *, unsigned int))(*(_DWORD *)v86 + 52))(
      *(_DWORD *)(*(_DWORD *)v86 + 52),
      v86,
      v82);
    goto LABEL_117;
  }
  lDefault = 0;
  ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(v3, code - v6);
  v9 = ItemPtr;
  v10 = *ItemPtr;
  if ( *ItemPtr )
  {
LABEL_13:
    v86 = v10;
    (*(void (__thiscall **)(_DWORD, struct IItem *))(*(_DWORD *)*v9 + 4))(*(_DWORD *)(*(_DWORD *)*v9 + 4), *v9);
    Item = lDefault;
    goto LABEL_19;
  }
  if ( CListViewHost::_GetItem(this, code, ItemPtr) >= 0 )
  {
    Item = WrapSinkAndAdviseItem(*((_DWORD *)this + 120), v9 + 1);
    lDefault = Item;
    if ( Item >= 0 )
    {
      v10 = *v9;
      if ( !*v9 )
        goto LABEL_19;
      goto LABEL_13;
    }
  }
LABEL_117:
  v89 = 2;
  if ( v86 )
    (*(void (__thiscall **)(_DWORD, struct IItem *))(*(_DWORD *)v86 + 8))(*(_DWORD *)(*(_DWORD *)v86 + 8), v86);
  return 0;
}
