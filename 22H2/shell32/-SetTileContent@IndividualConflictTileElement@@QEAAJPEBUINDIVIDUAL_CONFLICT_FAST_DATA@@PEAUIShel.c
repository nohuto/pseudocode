/*
 * XREFs of ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x18048C690
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x18048B824 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800499CC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C5868 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801FAD88 (WPP_SF_Dd.c)
 *     WPP_SF_S @ 0x1801FAF28 (WPP_SF_S.c)
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z @ 0x1804863FC (-SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z.c)
 *     ?GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ @ 0x18048997C (-GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ.c)
 *     ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ @ 0x1804899F4 (-GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ.c)
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x180489D10 (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x180489DA4 (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetPropertySystem@IndividualConflictsDialogHWNDElement@@QEAAJPEAPEAUIPropertySystem@@@Z @ 0x18048A088 (-GetPropertySystem@IndividualConflictsDialogHWNDElement@@QEAAJPEAPEAUIPropertySystem@@@Z.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x18048A0EC (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x18048A17C (-GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z @ 0x18048BBA4 (-SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z.c)
 *     ?_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z @ 0x180491184 (-_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z.c)
 *     ?s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z @ 0x180491964 (-s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x180579F3C (ResourceStringCoAllocFormatMessage.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall IndividualConflictTileElement::SetTileContent(
        IndividualConflictTileElement *this,
        const wchar_t **a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        struct DirectUI::Value *a5)
{
  struct DirectUI::Value *v7; // rdi
  const WCHAR **v8; // r15
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  const WCHAR **v11; // r13
  const unsigned __int16 *v12; // rbx
  const struct DirectUI::PropertyInfo *v13; // rax
  int PropertySystem; // r12d
  unsigned int *v15; // r14
  int SrcDateModifiedOrDefaultAsString; // r15d
  unsigned __int16 *v17; // rdi
  wchar_t *v18; // rbx
  CPublishedItemsService *v19; // rcx
  int CompareDateModifiedOrDefault; // r14d
  IndividualConflictTileElement *v21; // rcx
  __int64 *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  int SrcSizeOrDefaultAsString; // r15d
  wchar_t *v26; // rdi
  unsigned __int16 *v27; // rbx
  CPublishedItemsService *v28; // rcx
  int CompareSizeOrDefault; // r14d
  IndividualConflictTileElement *v30; // rcx
  __int64 *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rdx
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // r8
  __int64 v36; // rbx
  __int64 v37; // rdi
  const WCHAR *v38; // rcx
  const unsigned __int16 *v39; // rdx
  int v40; // eax
  const unsigned __int16 *v41; // rdx
  int v42; // eax
  struct IUnknown *v44; // [rsp+30h] [rbp-41h] BYREF
  unsigned int *v45; // [rsp+38h] [rbp-39h]
  unsigned __int16 *v46; // [rsp+40h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-29h] BYREF
  struct IShellItem *v48; // [rsp+50h] [rbp-21h]
  struct IShellItem *v49; // [rsp+58h] [rbp-19h]
  struct DirectUI::Value *v50; // [rsp+60h] [rbp-11h]
  LPVOID v51; // [rsp+68h] [rbp-9h] BYREF
  struct IPropertySystem *v52; // [rsp+70h] [rbp-1h] BYREF
  DirectUI::Element *v53; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v54; // [rsp+80h] [rbp+Fh] BYREF

  v49 = a4;
  v48 = a3;
  v7 = a5;
  v50 = a5;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)this + 74));
  }
  v44 = 0LL;
  v45 = (unsigned int *)a2;
  v53 = (DirectUI::Element *)*((_QWORD *)this + 25);
  v54 = 0;
  DirectUI::Element::StartDefer(v53, &v54);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      a2[2]);
  }
  v8 = a2 + 3;
  v9 = a2[3];
  if ( !v9 )
    v9 = a2[2];
  DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 26), v9);
  v10 = a2[8];
  if ( !v10 )
    v10 = a2[7];
  DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 27), v10);
  v11 = a2 + 2;
  v12 = a2[2];
  v13 = DirectUI::Element::ContentProp();
  PropertySystem = SetElementPropertyPath(*((struct DirectUI::Element **)this + 30), v13, v12);
  if ( PropertySystem < 0 )
    goto LABEL_82;
  v52 = 0LL;
  PropertySystem = IndividualConflictsDialogHWNDElement::GetPropertySystem(
                     *((IndividualConflictsDialogHWNDElement **)this + 25),
                     &v52);
  if ( PropertySystem >= 0 )
  {
    ATL::AtlComPtrAssign(&v44, (struct IUnknown *)v52);
    v15 = v45;
    if ( *v45 + ((unsigned __int64)v45[1] << 32) || v45[10] + ((unsigned __int64)v45[11] << 32) )
    {
      v46 = 0LL;
      CoTaskMemFree(0LL);
      SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcDateModifiedOrDefaultAsString(
                                           (CIndividualConflictFastDataHelper *)&v44,
                                           &v46);
      v17 = v46;
      if ( SrcDateModifiedOrDefaultAsString >= 0 )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestDateModifiedOrDefaultAsString(
                                             (CIndividualConflictFastDataHelper *)&v44,
                                             (unsigned __int16 **)&pv);
        v18 = (wchar_t *)pv;
        if ( SrcDateModifiedOrDefaultAsString >= 0 )
        {
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xDu,
                (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
                v17);
              v19 = WPP_GLOBAL_Control;
            }
            if ( v19 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 8) != 0 )
              WPP_SF_S(*((_QWORD *)v19 + 2), 0xEu, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, v18);
          }
          CompareDateModifiedOrDefault = CIndividualConflictFastDataHelper::GetCompareDateModifiedOrDefault((CIndividualConflictFastDataHelper *)&v44);
          SrcDateModifiedOrDefaultAsString = IndividualConflictTileElement::_UpdateElements(
                                               v21,
                                               *((struct DirectUI::Element **)this + 31),
                                               *((struct DirectUI::Element **)this + 32),
                                               CompareDateModifiedOrDefault,
                                               v17,
                                               v18);
          v22 = *(__int64 **)(*((_QWORD *)this + 25) + 480LL);
          v23 = *((unsigned int *)this + 74);
          if ( (unsigned int)v23 < *((_DWORD *)v22 + 2) )
          {
            v24 = *v22;
            if ( v24 )
              *(_DWORD *)(v24 + 12 * v23 + 4) = CompareDateModifiedOrDefault;
          }
        }
        CoTaskMemFree(v18);
      }
      CoTaskMemFree(v17);
      v15 = v45;
      if ( !SrcDateModifiedOrDefaultAsString )
      {
LABEL_37:
        if ( *((_QWORD *)v15 + 1) == -1LL && *((_QWORD *)v15 + 6) == -1LL )
        {
          SrcSizeOrDefaultAsString = 1;
        }
        else
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcSizeOrDefaultAsString(
                                       (CIndividualConflictFastDataHelper *)&v44,
                                       (unsigned __int16 **)&pv);
          v26 = (wchar_t *)pv;
          if ( SrcSizeOrDefaultAsString >= 0 )
          {
            v46 = 0LL;
            CoTaskMemFree(0LL);
            SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestSizeOrDefaultAsString(
                                         (CIndividualConflictFastDataHelper *)&v44,
                                         &v46);
            v27 = v46;
            if ( SrcSizeOrDefaultAsString >= 0 )
            {
              v28 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control )
              {
                if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  WPP_SF_S(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x11u,
                    (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
                    v26);
                  v28 = WPP_GLOBAL_Control;
                }
                if ( v28 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v28 + 28) & 8) != 0 )
                  WPP_SF_S(*((_QWORD *)v28 + 2), 0x12u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, v27);
              }
              CompareSizeOrDefault = CIndividualConflictFastDataHelper::GetCompareSizeOrDefault((CIndividualConflictFastDataHelper *)&v44);
              SrcSizeOrDefaultAsString = IndividualConflictTileElement::_UpdateElements(
                                           v30,
                                           *((struct DirectUI::Element **)this + 33),
                                           *((struct DirectUI::Element **)this + 34),
                                           CompareSizeOrDefault,
                                           v26,
                                           v27);
              v31 = *(__int64 **)(*((_QWORD *)this + 25) + 480LL);
              v32 = *((unsigned int *)this + 74);
              if ( (unsigned int)v32 < *((_DWORD *)v31 + 2) )
              {
                v33 = *v31;
                if ( v33 )
                  *(_DWORD *)(v33 + 12 * v32 + 8) = CompareSizeOrDefault;
              }
            }
            CoTaskMemFree(v27);
          }
          CoTaskMemFree(v26);
          v15 = v45;
          if ( !SrcSizeOrDefaultAsString )
            goto LABEL_61;
        }
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 33), -3);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 33), 0);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 34), -3);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 34), 0);
        if ( SrcSizeOrDefaultAsString >= 0 )
        {
          if ( SrcSizeOrDefaultAsString == 1
            && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x14u,
              (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
          }
        }
        else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x13u,
            (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
            *((_DWORD *)this + 74));
        }
LABEL_61:
        v8 = (const WCHAR **)(v15 + 6);
        v34 = (const unsigned __int16 *)*((_QWORD *)v15 + 3);
        if ( !v34 )
          v34 = (const unsigned __int16 *)*((_QWORD *)v15 + 2);
        ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 28), (struct IUnknown *)v48, v34);
        v35 = (const unsigned __int16 *)*((_QWORD *)v15 + 8);
        if ( !v35 )
          v35 = (const unsigned __int16 *)*((_QWORD *)v15 + 7);
        ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 29), (struct IUnknown *)v49, v35);
        *(_QWORD *)(*((_QWORD *)this + 28) + 200LL) = *((_QWORD *)this + 26);
        *(_QWORD *)(*((_QWORD *)this + 29) + 200LL) = *((_QWORD *)this + 27);
        v51 = 0LL;
        v11 = (const WCHAR **)(v15 + 4);
        v36 = *((_QWORD *)v15 + 2);
        CoTaskMemFree(0LL);
        if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 33194LL, &v51, v36) >= 0 )
          DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 26), (const unsigned __int16 *)v51);
        v37 = *((_QWORD *)v15 + 7);
        CoTaskMemFree(v51);
        if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 33194LL, &v51, v37) >= 0 )
          DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 27), (const unsigned __int16 *)v51);
        CoTaskMemFree(v51);
        v7 = v50;
        goto LABEL_70;
      }
    }
    else
    {
      SrcDateModifiedOrDefaultAsString = 1;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 31), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 0);
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 32), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 32), 0);
    if ( SrcDateModifiedOrDefaultAsString >= 0 )
    {
      if ( SrcDateModifiedOrDefaultAsString == 1
        && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        SrcDateModifiedOrDefaultAsString);
    }
    goto LABEL_37;
  }
LABEL_70:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v52);
  if ( PropertySystem >= 0 )
  {
    v38 = *v8;
    if ( !*v8 )
      v38 = *v11;
    PathFindExtensionW(v38);
    v40 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 35), v39, v7);
    if ( v40 < 0
      && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        v40);
    }
    v42 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 36), v41, v7);
    PropertySystem = v42;
    if ( v42 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
          v42);
      }
      PropertySystem = 0;
    }
    goto LABEL_85;
  }
LABEL_82:
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)this + 74));
  }
LABEL_85:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v53);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v44);
  return (unsigned int)PropertySystem;
}
