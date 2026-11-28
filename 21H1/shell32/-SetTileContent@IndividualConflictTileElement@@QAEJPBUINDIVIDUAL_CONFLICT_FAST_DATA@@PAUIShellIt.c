/*
 * XREFs of ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@2@Z @ 0x69C32311 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KPBUINDIVIDUAL_CON.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     ?SetElementPropertyPath@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PBG@Z @ 0x69C2EADD (-SetElementPropertyPath@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PBG@Z.c)
 *     ?GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ @ 0x69C30B85 (-GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ.c)
 *     ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ @ 0x69C30BE5 (-GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QBEHXZ.c)
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C30E50 (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C30EBA (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 *     ?GetPropertySystem@IndividualConflictsDialogHWNDElement@@QAEJPAPAUIPropertySystem@@@Z @ 0x69C31102 (-GetPropertySystem@IndividualConflictsDialogHWNDElement@@QAEJPAPAUIPropertySystem@@@Z.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C31146 (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z @ 0x69C311AF (-GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QBEJPAPAG@Z.c)
 *     ?HasDestDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C31213 (-HasDestDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ.c)
 *     ?HasDestSize@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C3122A (-HasDestSize@CIndividualConflictFastDataHelper@@QBE_NXZ.c)
 *     ?HasSrcDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C3123E (-HasSrcDateModified@CIndividualConflictFastDataHelper@@QBE_NXZ.c)
 *     ?HasSrcSize@CIndividualConflictFastDataHelper@@QBE_NXZ @ 0x69C31254 (-HasSrcSize@CIndividualConflictFastDataHelper@@QBE_NXZ.c)
 *     ?SetConflictItem@ConflictItemElement@@QAEXPAUIShellItem@@PBG@Z @ 0x69C325A3 (-SetConflictItem@ConflictItemElement@@QAEXPAUIShellItem@@PBG@Z.c)
 *     ?_UpdateElements@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@0HPBG1@Z @ 0x69C36584 (-_UpdateElements@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@0HPBG1@Z.c)
 *     ?s_SetItemIconIfEmpty@IndividualConflictTileElement@@CGJPAVElement@DirectUI@@PBGPAVValue@3@@Z @ 0x69C36B7D (-s_SetItemIconIfEmpty@IndividualConflictTileElement@@CGJPAVElement@DirectUI@@PBGPAVValue@3@@Z.c)
 *     _ResourceStringCoAllocFormatMessage @ 0x69CEC599 (_ResourceStringCoAllocFormatMessage.c)
 */

int __thiscall IndividualConflictTileElement::SetTileContent(
        IndividualConflictTileElement *this,
        const unsigned __int16 **a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        struct DirectUI::Value *a5)
{
  DirectUI::Element *v6; // ecx
  const WCHAR **CompareDateModifiedOrDefault; // edi
  const unsigned __int16 *v8; // eax
  const unsigned __int16 *v9; // eax
  const struct DirectUI::PropertyInfo *v10; // eax
  int v11; // eax
  struct DirectUI::Element *PropertySystem; // esi
  int SrcDateModifiedOrDefaultAsString; // esi
  _UNKNOWN **v14; // eax
  IndividualConflictTileElement *v15; // ecx
  int *v16; // ecx
  unsigned int v17; // eax
  int v18; // ecx
  int SrcSizeOrDefaultAsString; // esi
  _UNKNOWN **v20; // eax
  int CompareSizeOrDefault; // edi
  IndividualConflictTileElement *v22; // ecx
  int *v23; // ecx
  unsigned int v24; // eax
  int v25; // ecx
  const unsigned __int16 **v26; // esi
  const unsigned __int16 *v27; // eax
  const unsigned __int16 *v28; // eax
  unsigned __int16 *v29; // eax
  const unsigned __int16 *v30; // esi
  const unsigned __int16 *v31; // edi
  const WCHAR *v32; // eax
  int v33; // eax
  int v34; // ebx
  const struct DirectUI::PropertyInfo *v36; // [esp+0h] [ebp-50h]
  const unsigned __int16 *v37; // [esp+0h] [ebp-50h]
  const unsigned __int16 *v38; // [esp+0h] [ebp-50h]
  const unsigned __int16 *v39; // [esp+4h] [ebp-4Ch]
  struct DirectUI::Value *v40; // [esp+4h] [ebp-4Ch]
  struct DirectUI::Value *v41; // [esp+4h] [ebp-4Ch]
  struct DirectUI::Element *v42; // [esp+1Ch] [ebp-34h]
  LARGE_INTEGER *v43; // [esp+20h] [ebp-30h] BYREF
  const unsigned __int16 **v44; // [esp+24h] [ebp-2Ch]
  LPVOID pv; // [esp+28h] [ebp-28h] BYREF
  unsigned __int16 *v46; // [esp+2Ch] [ebp-24h] BYREF
  DirectUI::Element *v47; // [esp+30h] [ebp-20h]
  unsigned int v48; // [esp+34h] [ebp-1Ch] BYREF
  struct IPropertySystem *v49; // [esp+38h] [ebp-18h] BYREF
  LPVOID v50[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v51; // [esp+4Ch] [ebp-4h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      11,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      *((_DWORD *)this + 45));
  v43 = 0;
  v44 = a2;
  v51 = 0;
  v6 = (DirectUI::Element *)*((_DWORD *)this + 33);
  v48 = 0;
  v47 = v6;
  DirectUI::Element::StartDefer(v6, &v48);
  LOBYTE(v51) = 1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_S(
      12,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2[4]);
  CompareDateModifiedOrDefault = a2 + 5;
  v8 = a2[5];
  if ( !v8 )
    v8 = a2[4];
  DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 34), v8);
  v9 = a2[13];
  if ( !v9 )
    v9 = a2[12];
  DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 35), v9);
  PropertySystem = (struct DirectUI::Element *)a2[4];
  v46 = (unsigned __int16 *)(a2 + 4);
  v10 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
  v11 = SetElementPropertyPath(v10, *((DirectUI::Element **)this + 38), PropertySystem, v36, v39);
  LOBYTE(PropertySystem) = v11;
  v42 = (struct DirectUI::Element *)v11;
  if ( v11 < 0 )
    goto LABEL_82;
  v49 = 0;
  LOBYTE(v51) = 2;
  PropertySystem = (struct DirectUI::Element *)IndividualConflictsDialogHWNDElement::GetPropertySystem(
                                                 *((IndividualConflictsDialogHWNDElement **)this + 33),
                                                 &v49);
  v42 = PropertySystem;
  if ( (int)PropertySystem >= 0 )
  {
    ATL::AtlComPtrAssign(&v43, (int)v49);
    if ( CIndividualConflictFastDataHelper::HasSrcDateModified((CIndividualConflictFastDataHelper *)&v43)
      || CIndividualConflictFastDataHelper::HasDestDateModified((CIndividualConflictFastDataHelper *)&v43) )
    {
      v46 = 0;
      LOBYTE(v51) = 3;
      CoTaskMemFree(0);
      SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcDateModifiedOrDefaultAsString(
                                           &v43,
                                           &v46);
      if ( SrcDateModifiedOrDefaultAsString >= 0 )
      {
        pv = 0;
        LOBYTE(v51) = 4;
        CoTaskMemFree(0);
        SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestDateModifiedOrDefaultAsString(
                                             &v43,
                                             (unsigned __int16 **)&pv);
        if ( SrcDateModifiedOrDefaultAsString >= 0 )
        {
          v14 = (_UNKNOWN **)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_S(
                13,
                (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 4),
                *((_DWORD *)WPP_GLOBAL_Control + 5),
                v46);
              v14 = (_UNKNOWN **)WPP_GLOBAL_Control;
            }
            if ( v14 != &WPP_GLOBAL_Control && ((_BYTE)v14[7] & 8) != 0 )
              WPP_SF_S(
                14,
                (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
                (int)v14[4],
                (int)v14[5],
                (const unsigned __int16 *)pv);
          }
          CompareDateModifiedOrDefault = (const WCHAR **)CIndividualConflictFastDataHelper::GetCompareDateModifiedOrDefault((CIndividualConflictFastDataHelper *)&v43);
          SrcDateModifiedOrDefaultAsString = IndividualConflictTileElement::_UpdateElements(
                                               v15,
                                               *((struct DirectUI::Element **)this + 39),
                                               *((struct DirectUI::Element **)this + 40),
                                               (int)CompareDateModifiedOrDefault,
                                               v46,
                                               (const unsigned __int16 *)pv);
          v16 = *(int **)(*((_DWORD *)this + 33) + 300);
          v17 = *((_DWORD *)this + 45);
          if ( v17 < v16[1] )
          {
            v18 = *v16;
            if ( v18 )
              *(_DWORD *)(12 * v17 + v18 + 4) = CompareDateModifiedOrDefault;
          }
        }
        LOBYTE(v51) = 5;
        CoTaskMemFree(pv);
      }
      LOBYTE(v51) = 6;
      CoTaskMemFree(v46);
      LOBYTE(v51) = 2;
      if ( !SrcDateModifiedOrDefaultAsString )
      {
LABEL_37:
        if ( CIndividualConflictFastDataHelper::HasSrcSize((CIndividualConflictFastDataHelper *)&v43)
          || CIndividualConflictFastDataHelper::HasDestSize((CIndividualConflictFastDataHelper *)&v43) )
        {
          pv = 0;
          LOBYTE(v51) = 7;
          CoTaskMemFree(0);
          SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcSizeOrDefaultAsString(
                                       (CIndividualConflictFastDataHelper *)&v43,
                                       (int)CompareDateModifiedOrDefault,
                                       (unsigned __int16 **)&pv);
          if ( SrcSizeOrDefaultAsString >= 0 )
          {
            v46 = 0;
            LOBYTE(v51) = 8;
            CoTaskMemFree(0);
            SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestSizeOrDefaultAsString(
                                         (CIndividualConflictFastDataHelper *)&v43,
                                         (int)CompareDateModifiedOrDefault,
                                         &v46);
            if ( SrcSizeOrDefaultAsString >= 0 )
            {
              v20 = (_UNKNOWN **)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
              {
                if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  WPP_SF_S(
                    17,
                    (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
                    *((_DWORD *)WPP_GLOBAL_Control + 4),
                    *((_DWORD *)WPP_GLOBAL_Control + 5),
                    (const unsigned __int16 *)pv);
                  v20 = (_UNKNOWN **)WPP_GLOBAL_Control;
                }
                if ( v20 != &WPP_GLOBAL_Control && ((_BYTE)v20[7] & 8) != 0 )
                  WPP_SF_S(18, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v20[4], (int)v20[5], v46);
              }
              CompareSizeOrDefault = CIndividualConflictFastDataHelper::GetCompareSizeOrDefault((CIndividualConflictFastDataHelper *)&v43);
              SrcSizeOrDefaultAsString = IndividualConflictTileElement::_UpdateElements(
                                           v22,
                                           *((struct DirectUI::Element **)this + 41),
                                           *((struct DirectUI::Element **)this + 42),
                                           CompareSizeOrDefault,
                                           (const unsigned __int16 *)pv,
                                           v46);
              v23 = *(int **)(*((_DWORD *)this + 33) + 300);
              v24 = *((_DWORD *)this + 45);
              if ( v24 < v23[1] )
              {
                v25 = *v23;
                if ( v25 )
                  *(_DWORD *)(12 * v24 + v25 + 8) = CompareSizeOrDefault;
              }
            }
            LOBYTE(v51) = 9;
            CoTaskMemFree(v46);
          }
          LOBYTE(v51) = 10;
          CoTaskMemFree(pv);
          LOBYTE(v51) = 2;
          if ( !SrcSizeOrDefaultAsString )
            goto LABEL_61;
        }
        else
        {
          SrcSizeOrDefaultAsString = 1;
        }
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 41), -3);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 41), 0);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 42), -3);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 42), 0);
        if ( SrcSizeOrDefaultAsString >= 0 )
        {
          if ( SrcSizeOrDefaultAsString == 1
            && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_(
              20,
              (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5));
          }
        }
        else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_Dd(
            19,
            (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            *((_DWORD *)this + 45),
            SrcSizeOrDefaultAsString);
        }
LABEL_61:
        v26 = v44;
        pv = v44 + 5;
        v27 = v44[5];
        if ( !v27 )
          v27 = v44[4];
        ConflictItemElement::SetConflictItem(*((ConflictItemElement **)this + 36), a3, v27);
        v28 = v26[13];
        if ( !v28 )
          v28 = v26[12];
        ConflictItemElement::SetConflictItem(*((ConflictItemElement **)this + 37), a4, v28);
        *(_DWORD *)(*((_DWORD *)this + 36) + 132) = *((_DWORD *)this + 34);
        *(_DWORD *)(*((_DWORD *)this + 37) + 132) = *((_DWORD *)this + 35);
        v50[0] = 0;
        LOBYTE(v51) = 11;
        v29 = (unsigned __int16 *)(v26 + 4);
        v30 = v26[4];
        v46 = v29;
        CoTaskMemFree(0);
        if ( ResourceStringCoAllocFormatMessage((int)g_hinst, 33194, (int)v50, (char)v30) >= 0 )
          DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 34), (const unsigned __int16 *)v50[0]);
        v31 = v44[12];
        CoTaskMemFree(v50[0]);
        if ( ResourceStringCoAllocFormatMessage((int)g_hinst, 33194, (int)v50, (char)v31) >= 0 )
          DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 35), (const unsigned __int16 *)v50[0]);
        LOBYTE(v51) = 12;
        CoTaskMemFree(v50[0]);
        PropertySystem = v42;
        CompareDateModifiedOrDefault = (const WCHAR **)pv;
        goto LABEL_70;
      }
    }
    else
    {
      SrcDateModifiedOrDefaultAsString = 1;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 39), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 39), 0);
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 40), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 40), 0);
    if ( SrcDateModifiedOrDefaultAsString >= 0 )
    {
      if ( SrcDateModifiedOrDefaultAsString == 1
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(
          16,
          (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5));
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        15,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        SrcDateModifiedOrDefaultAsString);
    }
    goto LABEL_37;
  }
LABEL_70:
  LOBYTE(v51) = 1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v49);
  if ( (int)PropertySystem >= 0 )
  {
    v32 = *CompareDateModifiedOrDefault;
    if ( !*CompareDateModifiedOrDefault )
      v32 = *(const WCHAR **)v46;
    PathFindExtensionW(v32);
    v33 = IndividualConflictTileElement::s_SetItemIconIfEmpty(a5, v37, v40);
    if ( v33 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        21,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v33);
    }
    v34 = IndividualConflictTileElement::s_SetItemIconIfEmpty(a5, v38, v41);
    if ( v34 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          22,
          (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v34);
      v34 = 0;
    }
    goto LABEL_86;
  }
LABEL_82:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_Dd(
      23,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      *((_DWORD *)this + 45),
      (char)PropertySystem);
  v34 = (int)v42;
LABEL_86:
  LOBYTE(v51) = 13;
  if ( v48 )
  {
    DirectUI::Element::EndDefer(v47, v48);
    v48 = 0;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v43);
  return v34;
}
