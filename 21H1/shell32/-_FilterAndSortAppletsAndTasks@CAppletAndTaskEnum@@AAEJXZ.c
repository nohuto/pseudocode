/*
 * XREFs of ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ @ 0x69B840DF
 * Callers:
 *     ?Init@CAppletAndTaskEnum@@QAEJKPBGPAUICondition@@@Z @ 0x69B8388D (-Init@CAppletAndTaskEnum@@QAEJKPBGPAUICondition@@@Z.c)
 * Callees:
 *     ??_GCControlPanelTaskEnum@@QAEPAXI@Z @ 0x698AE19E (--_GCControlPanelTaskEnum@@QAEPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QAEHH@Z @ 0x69B82C70 (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QAEHH@Z.c)
 *     ?_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AAEXPAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@@Z @ 0x69B83E09 (-_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AAEXPAV-$CDSA@USEARCHRESULTAPPLET@CAppletAndT.c)
 *     ?_AddRankedTasksToResultList@CAppletAndTaskEnum@@AAEXPAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@W4TASKMATCH@@@Z @ 0x69B83E6B (-_AddRankedTasksToResultList@CAppletAndTaskEnum@@AAEXPAV-$CDSA@USEARCHRESULTAPPLET@CAppletAndTas.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AAEJPBGW4tagCPCAT@@PAUICondition@@0PAW4TASKMATCH@@PAPAVCControlPanelTaskEnum@@@Z @ 0x69C10085 (-_GetAppletEnum@CControlPanelTasks@@AAEJPBGW4tagCPCAT@@PAUICondition@@0PAW4TASKMATCH@@PAPAVCCont.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z @ 0x69C4B8EA (-AppletMatchesQuery@CControlPanelAppletList@@SG_NPAVCControlPanelItem@@PBGPAUICondition@@PA_N@Z.c)
 */

int __thiscall CAppletAndTaskEnum::_FilterAndSortAppletsAndTasks(CAppletAndTaskEnum *this)
{
  char *Ptr; // ebx
  int v3; // edi
  int v4; // eax
  int *v5; // eax
  int v6; // eax
  int v7; // edi
  int v8; // eax
  char v9; // bl
  int v10; // ecx
  char v11; // bl
  HDSA *v12; // ebx
  unsigned int v13; // ecx
  HDSA v14; // eax
  struct CControlPanelItem *v16; // [esp-8h] [ebp-260h]
  uintptr_t v17; // [esp-8h] [ebp-260h]
  uintptr_t v18; // [esp-8h] [ebp-260h]
  uintptr_t v19; // [esp-8h] [ebp-260h]
  uintptr_t v20; // [esp-8h] [ebp-260h]
  size_t v21; // [esp-4h] [ebp-25Ch]
  unsigned int v22; // [esp+0h] [ebp-258h]
  bool *v23; // [esp+4h] [ebp-254h]
  unsigned __int16 *v24; // [esp+Ch] [ebp-24Ch]
  int AppletEnum; // [esp+10h] [ebp-248h]
  int v26; // [esp+14h] [ebp-244h]
  int v27; // [esp+18h] [ebp-240h] BYREF
  CControlPanelTaskEnum *v28; // [esp+1Ch] [ebp-23Ch] BYREF
  HDSA hdsa; // [esp+20h] [ebp-238h] BYREF
  HDSA v30; // [esp+24h] [ebp-234h] BYREF
  HDSA v31; // [esp+28h] [ebp-230h] BYREF
  HDSA v32; // [esp+2Ch] [ebp-22Ch] BYREF
  HDSA v33; // [esp+30h] [ebp-228h] BYREF
  HDSA v34; // [esp+34h] [ebp-224h] BYREF
  HDSA pdsa; // [esp+38h] [ebp-220h] BYREF
  char v36; // [esp+3Fh] [ebp-219h]
  char pitem[520]; // [esp+40h] [ebp-218h] BYREF
  int v38; // [esp+248h] [ebp-10h]
  CControlPanelTaskEnum *v39; // [esp+24Ch] [ebp-Ch]
  unsigned __int16 v40; // [esp+253h] [ebp-5h] BYREF

  Ptr = 0;
  v3 = 0;
  v4 = *((_DWORD *)this + 4);
  if ( !v4 )
    return v3;
  v5 = *(int **)(v4 + 8);
  if ( v5 )
  {
    v6 = *v5;
    v26 = v6;
  }
  else
  {
    v6 = 0;
    v26 = 0;
  }
  if ( v6 <= 0 )
    return v3;
  pdsa = 0;
  v34 = 0;
  v33 = 0;
  v32 = 0;
  v31 = 0;
  v30 = 0;
  hdsa = 0;
  if ( !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&pdsa, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v34, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v33, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v32, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v31, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v30, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&hdsa, 16) )
  {
    return -2147024882;
  }
  v7 = 0;
  do
  {
    v8 = *((_DWORD *)this + 4);
    if ( v8 )
    {
      LODWORD(v21) = v7;
      Ptr = (char *)g_pfn_DPA_GetPtr(*(HDPA *)(v8 + 8), v21);
    }
    v27 = 0;
    v28 = 0;
    v24 = (unsigned __int16 *)(Ptr + 520);
    AppletEnum = CControlPanelTasks::_GetAppletEnum(
                   *((_DWORD *)this + 5),
                   Ptr + 520,
                   -1,
                   *((_DWORD *)this + 8),
                   *((_DWORD *)this + 7),
                   &v27,
                   &v28);
    v16 = (struct CControlPanelItem *)*((_DWORD *)this + 8);
    LOBYTE(v40) = 0;
    v36 = 0;
    if ( CControlPanelAppletList::AppletMatchesQuery(v16, &v40, (struct ICondition *)HIDWORD(v21), v23) )
    {
      if ( !(_BYTE)v40 )
      {
        v9 = 1;
        goto LABEL_21;
      }
    }
    else if ( AppletEnum )
    {
      goto LABEL_37;
    }
    v9 = v36;
LABEL_21:
    LODWORD(v21) = 528;
    memset(pitem, 0, v21);
    if ( StringCchCopyW(260, pitem, v24, v22, (const unsigned __int16 *)v23) >= 0 )
    {
      v38 = v7;
      v39 = v28;
      if ( (_BYTE)v40 )
      {
        CDSA_Base<_tagpropertykey>::AppendItem(&pdsa, pitem, v10);
      }
      else if ( v9 )
      {
        CDSA_Base<_tagpropertykey>::AppendItem(&v31, pitem, v10);
      }
      v11 = v27;
      if ( (v27 & 8) != 0 )
        CDSA_Base<_tagpropertykey>::AppendItem(&v34, pitem, v10);
      if ( (v11 & 4) != 0 )
        CDSA_Base<_tagpropertykey>::AppendItem(&v33, pitem, v10);
      if ( (v11 & 2) != 0 )
        CDSA_Base<_tagpropertykey>::AppendItem(&v32, pitem, v10);
      if ( (v11 & 1) != 0 )
        CDSA_Base<_tagpropertykey>::AppendItem(&v30, pitem, v10);
      v12 = (HDSA *)v28;
      if ( v28 && CDSA_Base<_tagpropertykey>::AppendItem(&hdsa, pitem, v10) < 0 )
        CControlPanelTaskEnum::`scalar deleting destructor'(v12, v13);
    }
LABEL_37:
    ++v7;
    Ptr = 0;
  }
  while ( v7 < v26 );
  if ( pdsa )
  {
    LODWORD(v21) = 0;
    DSA_Sort(pdsa, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, v21);
  }
  if ( v34 )
  {
    LODWORD(v21) = 0;
    DSA_Sort(v34, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, v21);
  }
  if ( v33 )
  {
    LODWORD(v21) = 0;
    DSA_Sort(v33, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, v21);
  }
  if ( v32 )
  {
    LODWORD(v21) = 0;
    DSA_Sort(v32, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, v21);
  }
  if ( v31 )
  {
    LODWORD(v21) = 0;
    DSA_Sort(v31, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, v21);
  }
  if ( v30 )
  {
    LODWORD(v21) = 0;
    DSA_Sort(v30, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, v21);
  }
  if ( *((_DWORD *)this + 10) || (v14 = DSA_Create(8, 4), (*((_DWORD *)this + 10) = v14) != 0) )
  {
    CAppletAndTaskEnum::_AddRankedAppletsToResultList((HDSA *)this, &pdsa);
    HIDWORD(v17) = 8;
    LODWORD(v17) = &v34;
    CAppletAndTaskEnum::_AddRankedTasksToResultList((int)this, v17);
    HIDWORD(v18) = 4;
    LODWORD(v18) = &v33;
    CAppletAndTaskEnum::_AddRankedTasksToResultList((int)this, v18);
    HIDWORD(v19) = 2;
    LODWORD(v19) = &v32;
    CAppletAndTaskEnum::_AddRankedTasksToResultList((int)this, v19);
    CAppletAndTaskEnum::_AddRankedAppletsToResultList((HDSA *)this, &v31);
    HIDWORD(v20) = 1;
    LODWORD(v20) = &v30;
    CAppletAndTaskEnum::_AddRankedTasksToResultList((int)this, v20);
    v3 = 0;
  }
  else
  {
    v3 = -2147024882;
  }
  CDSA_Base<tagITEMKEY>::Destroy(&pdsa);
  CDSA_Base<tagITEMKEY>::Destroy(&v34);
  CDSA_Base<tagITEMKEY>::Destroy(&v33);
  CDSA_Base<tagITEMKEY>::Destroy(&v32);
  CDSA_Base<tagITEMKEY>::Destroy(&v31);
  CDSA_Base<tagITEMKEY>::Destroy(&v30);
  if ( hdsa )
    DSA_DestroyCallback(hdsa, CAppletAndTaskEnum::s_DestroySearchResultAppletCB, 0);
  return v3;
}
