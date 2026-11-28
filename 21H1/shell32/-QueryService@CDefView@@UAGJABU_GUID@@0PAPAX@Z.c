/*
 * XREFs of ?QueryService@CDefView@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A620
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?QueryService@CNavigationSite@@UAGJABU_GUID@@0PAPAX@Z @ 0x69959B50 (-QueryService@CNavigationSite@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AC70 (-QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPerfTrackProvider@@UAGJABU_GUID@@PAPAX@Z @ 0x6996BED0 (-QueryInterface@CPerfTrackProvider@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDefView::QueryService(CDefView *this, const struct _GUID *guidService, struct _GUID *riid, void **ppv)
{
  SID *v4; // edx
  const struct _GUID *v5; // ecx
  unsigned int v6; // esi
  unsigned int Data1; // eax
  int v8; // eax
  const struct _GUID *v9; // edx
  GUID *v10; // eax
  unsigned int v11; // esi
  unsigned int v12; // ecx
  int v13; // eax
  const struct _GUID *v14; // ecx
  GUID *v15; // edx
  unsigned int v16; // esi
  unsigned int v17; // eax
  int v18; // eax
  const struct _GUID *v19; // ecx
  GUID *v20; // edx
  unsigned int v21; // esi
  unsigned int v22; // eax
  int v23; // eax
  const struct _GUID *v24; // ecx
  GUID *v25; // edx
  unsigned int v26; // esi
  unsigned int v27; // eax
  int v28; // eax
  const struct _GUID *v29; // ecx
  GUID *v30; // edx
  unsigned int v31; // esi
  unsigned int v32; // eax
  int v33; // eax
  const struct _GUID *v34; // ecx
  SID *v35; // edx
  unsigned int v36; // esi
  unsigned int v37; // eax
  int v38; // eax
  const struct _GUID *v39; // ecx
  SID *v40; // edx
  unsigned int v41; // esi
  unsigned int v42; // eax
  int v43; // eax
  const struct _GUID *v44; // ecx
  GUID *v45; // edx
  unsigned int v46; // esi
  unsigned int v47; // eax
  int v48; // eax
  const struct _GUID *v49; // ecx
  GUID *v50; // edx
  unsigned int v51; // esi
  unsigned int v52; // eax
  int v53; // eax
  const struct _GUID *v54; // ecx
  GUID *v55; // edx
  unsigned int v56; // esi
  unsigned int v57; // eax
  int v58; // eax
  const struct _GUID *v59; // ecx
  SID *v60; // edx
  unsigned int v61; // esi
  unsigned int v62; // eax
  int v63; // eax
  const struct _GUID *v64; // ecx
  GUID *v65; // edx
  unsigned int v66; // esi
  unsigned int v67; // eax
  int v68; // eax
  const struct _GUID *v69; // ecx
  int (*v70)(); // edx
  unsigned int v71; // esi
  unsigned int v72; // eax
  int v73; // eax
  const struct _GUID *v74; // ecx
  GUID *v75; // edx
  unsigned int v76; // esi
  unsigned int v77; // eax
  int v78; // eax
  CPerfTrackProvider *v79; // ecx
  int result; // eax
  volatile signed __int32 *v81; // esi
  IUnknown *v82; // eax
  bool v83; // cf
  BYTE v84; // al
  BYTE v85; // al
  BYTE Data1_high; // al
  bool v87; // cf
  unsigned __int8 v88; // cl
  unsigned __int8 v89; // cl
  unsigned __int8 v90; // cl
  bool v91; // cf
  unsigned __int8 v92; // al
  unsigned __int8 v93; // al
  unsigned __int8 v94; // al
  bool v95; // cf
  unsigned __int8 v96; // al
  unsigned __int8 v97; // al
  unsigned __int8 v98; // al
  bool v99; // cf
  unsigned __int8 v100; // al
  unsigned __int8 v101; // al
  unsigned __int8 v102; // al
  bool v103; // cf
  unsigned __int8 v104; // al
  unsigned __int8 v105; // al
  unsigned __int8 v106; // al
  bool v107; // cf
  BYTE v108; // al
  BYTE v109; // al
  BYTE v110; // al
  bool v111; // cf
  BYTE v112; // al
  BYTE v113; // al
  BYTE v114; // al
  bool v115; // cf
  unsigned __int8 v116; // al
  unsigned __int8 v117; // al
  unsigned __int8 v118; // al
  bool v119; // cf
  unsigned __int8 v120; // al
  unsigned __int8 v121; // al
  unsigned __int8 v122; // al
  bool v123; // cf
  unsigned __int8 v124; // al
  unsigned __int8 v125; // al
  unsigned __int8 v126; // al
  bool v127; // cf
  BYTE v128; // al
  BYTE v129; // al
  BYTE v130; // al
  int (__stdcall *v131)(CPerfTrackProvider *__hidden, IID *, void **); // esi
  bool v132; // cf
  unsigned __int8 v133; // al
  unsigned __int8 v134; // al
  unsigned __int8 v135; // al
  bool v136; // cf
  unsigned __int8 v137; // al
  unsigned __int8 v138; // al
  unsigned __int8 v139; // al
  bool v140; // cf
  unsigned __int8 v141; // al
  unsigned __int8 v142; // al
  unsigned __int8 v143; // al
  int (__stdcall ***v144)(CPerfTrackProvider *__hidden, IID *, void **); // ecx
  int (__stdcall ***v145)(CPerfTrackProvider *__hidden, IID *, void **); // [esp-Ch] [ebp-1Ch]
  struct _GUID *v146; // [esp-8h] [ebp-18h]
  void **v147; // [esp-4h] [ebp-14h]
  const struct _GUID *v148; // [esp+0h] [ebp-10h]
  const struct _GUID *v149; // [esp+4h] [ebp-Ch]
  int v150; // [esp+Ch] [ebp-4h]

  v4 = &SID_DefView;
  v5 = guidService;
  v6 = 12;
  *ppv = 0;
  while ( 1 )
  {
    Data1 = v5->Data1;
    if ( v5->Data1 != *(_DWORD *)&v4->Revision )
      break;
    v5 = (const struct _GUID *)((char *)v5 + 4);
    v4 = (SID *)((char *)v4 + 4);
    v83 = v6 < 4;
    v6 -= 4;
    if ( v83 )
      goto LABEL_4;
  }
  v83 = (unsigned __int8)Data1 < v4->Revision;
  if ( (_BYTE)Data1 == v4->Revision )
  {
    v84 = BYTE1(v5->Data1);
    v83 = v84 < v4->SubAuthorityCount;
    if ( v84 == v4->SubAuthorityCount )
    {
      v85 = BYTE2(v5->Data1);
      v83 = v85 < v4->IdentifierAuthority.Value[0];
      if ( v85 == v4->IdentifierAuthority.Value[0] )
      {
        Data1_high = HIBYTE(v5->Data1);
        v83 = Data1_high < v4->IdentifierAuthority.Value[1];
        if ( Data1_high == v4->IdentifierAuthority.Value[1] )
        {
LABEL_4:
          v8 = 0;
          goto LABEL_5;
        }
      }
    }
  }
  v8 = v83 ? -1 : 1;
LABEL_5:
  if ( !v8 )
    goto LABEL_78;
  v9 = guidService;
  v10 = &IID_IFolderView;
  v11 = 12;
  while ( 1 )
  {
    v12 = v9->Data1;
    if ( v9->Data1 != v10->Data1 )
      break;
    v9 = (const struct _GUID *)((char *)v9 + 4);
    v10 = (GUID *)((char *)v10 + 4);
    v83 = v11 < 4;
    v11 -= 4;
    if ( v83 )
      goto LABEL_9;
  }
  v87 = (unsigned __int8)v12 < LOBYTE(v10->Data1);
  if ( (_BYTE)v12 == LOBYTE(v10->Data1) )
  {
    v88 = BYTE1(v9->Data1);
    v87 = v88 < BYTE1(v10->Data1);
    if ( v88 == BYTE1(v10->Data1) )
    {
      v89 = BYTE2(v9->Data1);
      v87 = v89 < BYTE2(v10->Data1);
      if ( v89 == BYTE2(v10->Data1) )
      {
        v90 = HIBYTE(v9->Data1);
        v87 = v90 < HIBYTE(v10->Data1);
        if ( v90 == HIBYTE(v10->Data1) )
        {
LABEL_9:
          v13 = 0;
          goto LABEL_10;
        }
      }
    }
  }
  v13 = v87 ? -1 : 1;
LABEL_10:
  if ( !v13 )
    goto LABEL_78;
  v14 = guidService;
  v15 = &IID_IContextMenuSite;
  v16 = 12;
  while ( 1 )
  {
    v17 = v14->Data1;
    if ( v14->Data1 != v15->Data1 )
      break;
    v14 = (const struct _GUID *)((char *)v14 + 4);
    v15 = (GUID *)((char *)v15 + 4);
    v83 = v16 < 4;
    v16 -= 4;
    if ( v83 )
      goto LABEL_14;
  }
  v91 = (unsigned __int8)v17 < LOBYTE(v15->Data1);
  if ( (_BYTE)v17 == LOBYTE(v15->Data1) )
  {
    v92 = BYTE1(v14->Data1);
    v91 = v92 < BYTE1(v15->Data1);
    if ( v92 == BYTE1(v15->Data1) )
    {
      v93 = BYTE2(v14->Data1);
      v91 = v93 < BYTE2(v15->Data1);
      if ( v93 == BYTE2(v15->Data1) )
      {
        v94 = HIBYTE(v14->Data1);
        v91 = v94 < HIBYTE(v15->Data1);
        if ( v94 == HIBYTE(v15->Data1) )
        {
LABEL_14:
          v18 = 0;
          goto LABEL_15;
        }
      }
    }
  }
  v18 = v91 ? -1 : 1;
LABEL_15:
  if ( !v18 )
    goto LABEL_78;
  v19 = guidService;
  v20 = &IID_INewMenuClient;
  v21 = 12;
  while ( 1 )
  {
    v22 = v19->Data1;
    if ( v19->Data1 != v20->Data1 )
      break;
    v19 = (const struct _GUID *)((char *)v19 + 4);
    v20 = (GUID *)((char *)v20 + 4);
    v83 = v21 < 4;
    v21 -= 4;
    if ( v83 )
      goto LABEL_19;
  }
  v95 = (unsigned __int8)v22 < LOBYTE(v20->Data1);
  if ( (_BYTE)v22 == LOBYTE(v20->Data1) )
  {
    v96 = BYTE1(v19->Data1);
    v95 = v96 < BYTE1(v20->Data1);
    if ( v96 == BYTE1(v20->Data1) )
    {
      v97 = BYTE2(v19->Data1);
      v95 = v97 < BYTE2(v20->Data1);
      if ( v97 == BYTE2(v20->Data1) )
      {
        v98 = HIBYTE(v19->Data1);
        v95 = v98 < HIBYTE(v20->Data1);
        if ( v98 == HIBYTE(v20->Data1) )
        {
LABEL_19:
          v23 = 0;
          goto LABEL_20;
        }
      }
    }
  }
  v23 = v95 ? -1 : 1;
LABEL_20:
  if ( !v23 )
    goto LABEL_78;
  v24 = guidService;
  v25 = &IID_IDropController;
  v26 = 12;
  while ( 1 )
  {
    v27 = v24->Data1;
    if ( v24->Data1 != v25->Data1 )
      break;
    v24 = (const struct _GUID *)((char *)v24 + 4);
    v25 = (GUID *)((char *)v25 + 4);
    v83 = v26 < 4;
    v26 -= 4;
    if ( v83 )
      goto LABEL_24;
  }
  v99 = (unsigned __int8)v27 < LOBYTE(v25->Data1);
  if ( (_BYTE)v27 == LOBYTE(v25->Data1) )
  {
    v100 = BYTE1(v24->Data1);
    v99 = v100 < BYTE1(v25->Data1);
    if ( v100 == BYTE1(v25->Data1) )
    {
      v101 = BYTE2(v24->Data1);
      v99 = v101 < BYTE2(v25->Data1);
      if ( v101 == BYTE2(v25->Data1) )
      {
        v102 = HIBYTE(v24->Data1);
        v99 = v102 < HIBYTE(v25->Data1);
        if ( v102 == HIBYTE(v25->Data1) )
        {
LABEL_24:
          v28 = 0;
          goto LABEL_25;
        }
      }
    }
  }
  v28 = v99 ? -1 : 1;
LABEL_25:
  if ( !v28 )
    goto LABEL_78;
  v29 = guidService;
  v30 = &_GUID_69829f76_b143_4d75_af35_9eace694d683;
  v31 = 12;
  while ( 1 )
  {
    v32 = v29->Data1;
    if ( v29->Data1 != v30->Data1 )
      break;
    v29 = (const struct _GUID *)((char *)v29 + 4);
    v30 = (GUID *)((char *)v30 + 4);
    v83 = v31 < 4;
    v31 -= 4;
    if ( v83 )
      goto LABEL_29;
  }
  v103 = (unsigned __int8)v32 < LOBYTE(v30->Data1);
  if ( (_BYTE)v32 == LOBYTE(v30->Data1) )
  {
    v104 = BYTE1(v29->Data1);
    v103 = v104 < BYTE1(v30->Data1);
    if ( v104 == BYTE1(v30->Data1) )
    {
      v105 = BYTE2(v29->Data1);
      v103 = v105 < BYTE2(v30->Data1);
      if ( v105 == BYTE2(v30->Data1) )
      {
        v106 = HIBYTE(v29->Data1);
        v103 = v106 < HIBYTE(v30->Data1);
        if ( v106 == HIBYTE(v30->Data1) )
        {
LABEL_29:
          v33 = 0;
          goto LABEL_30;
        }
      }
    }
  }
  v33 = v103 ? -1 : 1;
LABEL_30:
  if ( !v33 )
    goto LABEL_78;
  v34 = guidService;
  v35 = &SID_ItemTranslation;
  v36 = 12;
  while ( 1 )
  {
    v37 = v34->Data1;
    if ( v34->Data1 != *(_DWORD *)&v35->Revision )
      break;
    v34 = (const struct _GUID *)((char *)v34 + 4);
    v35 = (SID *)((char *)v35 + 4);
    v83 = v36 < 4;
    v36 -= 4;
    if ( v83 )
      goto LABEL_34;
  }
  v107 = (unsigned __int8)v37 < v35->Revision;
  if ( (_BYTE)v37 == v35->Revision )
  {
    v108 = BYTE1(v34->Data1);
    v107 = v108 < v35->SubAuthorityCount;
    if ( v108 == v35->SubAuthorityCount )
    {
      v109 = BYTE2(v34->Data1);
      v107 = v109 < v35->IdentifierAuthority.Value[0];
      if ( v109 == v35->IdentifierAuthority.Value[0] )
      {
        v110 = HIBYTE(v34->Data1);
        v107 = v110 < v35->IdentifierAuthority.Value[1];
        if ( v110 == v35->IdentifierAuthority.Value[1] )
        {
LABEL_34:
          v38 = 0;
          goto LABEL_35;
        }
      }
    }
  }
  v38 = v107 ? -1 : 1;
LABEL_35:
  if ( !v38 )
    goto LABEL_78;
  v39 = guidService;
  v40 = &SID_SiteWhereCommandsAffectView;
  v41 = 12;
  while ( 1 )
  {
    v42 = v39->Data1;
    if ( v39->Data1 != *(_DWORD *)&v40->Revision )
      break;
    v39 = (const struct _GUID *)((char *)v39 + 4);
    v40 = (SID *)((char *)v40 + 4);
    v83 = v41 < 4;
    v41 -= 4;
    if ( v83 )
      goto LABEL_39;
  }
  v111 = (unsigned __int8)v42 < v40->Revision;
  if ( (_BYTE)v42 == v40->Revision )
  {
    v112 = BYTE1(v39->Data1);
    v111 = v112 < v40->SubAuthorityCount;
    if ( v112 == v40->SubAuthorityCount )
    {
      v113 = BYTE2(v39->Data1);
      v111 = v113 < v40->IdentifierAuthority.Value[0];
      if ( v113 == v40->IdentifierAuthority.Value[0] )
      {
        v114 = HIBYTE(v39->Data1);
        v111 = v114 < v40->IdentifierAuthority.Value[1];
        if ( v114 == v40->IdentifierAuthority.Value[1] )
        {
LABEL_39:
          v43 = 0;
          goto LABEL_40;
        }
      }
    }
  }
  v43 = v111 ? -1 : 1;
LABEL_40:
  if ( !v43 )
    goto LABEL_78;
  v44 = guidService;
  v45 = &_GUID_831d1dff_7f57_4720_87e4_cb57d6214428;
  v46 = 12;
  while ( 1 )
  {
    v47 = v44->Data1;
    if ( v44->Data1 != v45->Data1 )
      break;
    v44 = (const struct _GUID *)((char *)v44 + 4);
    v45 = (GUID *)((char *)v45 + 4);
    v83 = v46 < 4;
    v46 -= 4;
    if ( v83 )
      goto LABEL_44;
  }
  v115 = (unsigned __int8)v47 < LOBYTE(v45->Data1);
  if ( (_BYTE)v47 == LOBYTE(v45->Data1) )
  {
    v116 = BYTE1(v44->Data1);
    v115 = v116 < BYTE1(v45->Data1);
    if ( v116 == BYTE1(v45->Data1) )
    {
      v117 = BYTE2(v44->Data1);
      v115 = v117 < BYTE2(v45->Data1);
      if ( v117 == BYTE2(v45->Data1) )
      {
        v118 = HIBYTE(v44->Data1);
        v115 = v118 < HIBYTE(v45->Data1);
        if ( v118 == HIBYTE(v45->Data1) )
        {
LABEL_44:
          v48 = 0;
          goto LABEL_45;
        }
      }
    }
  }
  v48 = v115 ? -1 : 1;
LABEL_45:
  if ( !v48 )
  {
LABEL_78:
    v81 = (volatile signed __int32 *)((char *)this - 108);
    result = QISearch((char *)this - 108, &stru_69803D28, riid, ppv);
    v150 = result;
    if ( result < 0 )
    {
      if ( IsEqualGUID(v148, v149) )
      {
        *ppv = (void *)v81;
        _InterlockedIncrement(v81 + 64);
        return 0;
      }
      else
      {
        return v150;
      }
    }
    return result;
  }
  v49 = guidService;
  v50 = &IID_IEnumerableView;
  v51 = 12;
  while ( 1 )
  {
    v52 = v49->Data1;
    if ( v49->Data1 != v50->Data1 )
      break;
    v49 = (const struct _GUID *)((char *)v49 + 4);
    v50 = (GUID *)((char *)v50 + 4);
    v83 = v51 < 4;
    v51 -= 4;
    if ( v83 )
      goto LABEL_49;
  }
  v119 = (unsigned __int8)v52 < LOBYTE(v50->Data1);
  if ( (_BYTE)v52 == LOBYTE(v50->Data1) )
  {
    v120 = BYTE1(v49->Data1);
    v119 = v120 < BYTE1(v50->Data1);
    if ( v120 == BYTE1(v50->Data1) )
    {
      v121 = BYTE2(v49->Data1);
      v119 = v121 < BYTE2(v50->Data1);
      if ( v121 == BYTE2(v50->Data1) )
      {
        v122 = HIBYTE(v49->Data1);
        v119 = v122 < HIBYTE(v50->Data1);
        if ( v122 == HIBYTE(v50->Data1) )
        {
LABEL_49:
          v53 = 0;
          goto LABEL_50;
        }
      }
    }
  }
  v53 = v119 ? -1 : 1;
LABEL_50:
  if ( !v53 )
  {
    if ( *((_DWORD *)this + 51) )
      return -2147467263;
    else
      return CDefView::QueryInterface((CDefView *)((char *)this - 108), riid, ppv);
  }
  v54 = guidService;
  v55 = &IID_IShellFolderViewCB;
  v56 = 12;
  while ( 1 )
  {
    v57 = v54->Data1;
    if ( v54->Data1 != v55->Data1 )
      break;
    v54 = (const struct _GUID *)((char *)v54 + 4);
    v55 = (GUID *)((char *)v55 + 4);
    v83 = v56 < 4;
    v56 -= 4;
    if ( v83 )
      goto LABEL_54;
  }
  v123 = (unsigned __int8)v57 < LOBYTE(v55->Data1);
  if ( (_BYTE)v57 == LOBYTE(v55->Data1) )
  {
    v124 = BYTE1(v54->Data1);
    v123 = v124 < BYTE1(v55->Data1);
    if ( v124 == BYTE1(v55->Data1) )
    {
      v125 = BYTE2(v54->Data1);
      v123 = v125 < BYTE2(v55->Data1);
      if ( v125 == BYTE2(v55->Data1) )
      {
        v126 = HIBYTE(v54->Data1);
        v123 = v126 < HIBYTE(v55->Data1);
        if ( v126 == HIBYTE(v55->Data1) )
        {
LABEL_54:
          v58 = 0;
          goto LABEL_55;
        }
      }
    }
  }
  v58 = v123 ? -1 : 1;
LABEL_55:
  if ( !v58 )
  {
    v144 = (int (__stdcall ***)(CPerfTrackProvider *__hidden, IID *, void **))*((_DWORD *)this + 95);
    if ( !v144 )
      return -2147467259;
    goto LABEL_162;
  }
  v59 = guidService;
  v60 = &SID_ViewSettings;
  v61 = 12;
  while ( 1 )
  {
    v62 = v59->Data1;
    if ( v59->Data1 != *(_DWORD *)&v60->Revision )
      break;
    v59 = (const struct _GUID *)((char *)v59 + 4);
    v60 = (SID *)((char *)v60 + 4);
    v83 = v61 < 4;
    v61 -= 4;
    if ( v83 )
      goto LABEL_59;
  }
  v127 = (unsigned __int8)v62 < v60->Revision;
  if ( (_BYTE)v62 == v60->Revision )
  {
    v128 = BYTE1(v59->Data1);
    v127 = v128 < v60->SubAuthorityCount;
    if ( v128 == v60->SubAuthorityCount )
    {
      v129 = BYTE2(v59->Data1);
      v127 = v129 < v60->IdentifierAuthority.Value[0];
      if ( v129 == v60->IdentifierAuthority.Value[0] )
      {
        v130 = HIBYTE(v59->Data1);
        v127 = v130 < v60->IdentifierAuthority.Value[1];
        if ( v130 == v60->IdentifierAuthority.Value[1] )
        {
LABEL_59:
          v63 = 0;
          goto LABEL_60;
        }
      }
    }
  }
  v63 = v127 ? -1 : 1;
LABEL_60:
  if ( !v63 )
  {
    v144 = (int (__stdcall ***)(CPerfTrackProvider *__hidden, IID *, void **))*((_DWORD *)this + 184);
LABEL_162:
    v147 = ppv;
    v146 = riid;
    v131 = **v144;
    v145 = v144;
    return ((int (__thiscall *)(int (__stdcall *)(CPerfTrackProvider *__hidden, IID *, void **), int (__stdcall ***)(CPerfTrackProvider *__hidden, IID *, void **), struct _GUID *, void **))v131)(
             v131,
             v145,
             v146,
             v147);
  }
  v64 = guidService;
  v65 = &CLSID_ProgressDialog;
  v66 = 12;
  while ( 1 )
  {
    v67 = v64->Data1;
    if ( v64->Data1 != v65->Data1 )
      break;
    v64 = (const struct _GUID *)((char *)v64 + 4);
    v65 = (GUID *)((char *)v65 + 4);
    v83 = v66 < 4;
    v66 -= 4;
    if ( v83 )
      goto LABEL_64;
  }
  v132 = (unsigned __int8)v67 < LOBYTE(v65->Data1);
  if ( (_BYTE)v67 == LOBYTE(v65->Data1) )
  {
    v133 = BYTE1(v64->Data1);
    v132 = v133 < BYTE1(v65->Data1);
    if ( v133 == BYTE1(v65->Data1) )
    {
      v134 = BYTE2(v64->Data1);
      v132 = v134 < BYTE2(v65->Data1);
      if ( v134 == BYTE2(v65->Data1) )
      {
        v135 = HIBYTE(v64->Data1);
        v132 = v135 < HIBYTE(v65->Data1);
        if ( v135 == HIBYTE(v65->Data1) )
        {
LABEL_64:
          v68 = 0;
          goto LABEL_65;
        }
      }
    }
  }
  v68 = v132 ? -1 : 1;
LABEL_65:
  if ( !v68 )
    return CoCreateInstance(&CLSID_ProgressDialog, 0, 1u, riid, ppv);
  v69 = guidService;
  v70 = sub_69842254;
  v71 = 12;
  while ( 1 )
  {
    v72 = v69->Data1;
    if ( v69->Data1 != *(_DWORD *)v70 )
      break;
    v69 = (const struct _GUID *)((char *)v69 + 4);
    v70 = (int (*)())((char *)v70 + 4);
    v83 = v71 < 4;
    v71 -= 4;
    if ( v83 )
      goto LABEL_69;
  }
  v136 = (unsigned __int8)v72 < *(_BYTE *)v70;
  if ( (_BYTE)v72 == *(_BYTE *)v70 )
  {
    v137 = BYTE1(v69->Data1);
    v136 = v137 < *((_BYTE *)v70 + 1);
    if ( v137 == *((_BYTE *)v70 + 1) )
    {
      v138 = BYTE2(v69->Data1);
      v136 = v138 < *((_BYTE *)v70 + 2);
      if ( v138 == *((_BYTE *)v70 + 2) )
      {
        v139 = HIBYTE(v69->Data1);
        v136 = v139 < *((_BYTE *)v70 + 3);
        if ( v139 == *((_BYTE *)v70 + 3) )
        {
LABEL_69:
          v73 = 0;
          goto LABEL_70;
        }
      }
    }
  }
  v73 = v136 ? -1 : 1;
LABEL_70:
  if ( !v73 )
  {
    v144 = (int (__stdcall ***)(CPerfTrackProvider *__hidden, IID *, void **))*((_DWORD *)this + 168);
    if ( !v144 )
      return -2147467259;
    goto LABEL_162;
  }
  v74 = guidService;
  v75 = &IID_ITrackEvents;
  v76 = 12;
  while ( 1 )
  {
    v77 = v74->Data1;
    if ( v74->Data1 != v75->Data1 )
      break;
    v74 = (const struct _GUID *)((char *)v74 + 4);
    v75 = (GUID *)((char *)v75 + 4);
    v83 = v76 < 4;
    v76 -= 4;
    if ( v83 )
      goto LABEL_74;
  }
  v140 = (unsigned __int8)v77 < LOBYTE(v75->Data1);
  if ( (_BYTE)v77 == LOBYTE(v75->Data1) )
  {
    v141 = BYTE1(v74->Data1);
    v140 = v141 < BYTE1(v75->Data1);
    if ( v141 == BYTE1(v75->Data1) )
    {
      v142 = BYTE2(v74->Data1);
      v140 = v142 < BYTE2(v75->Data1);
      if ( v142 == BYTE2(v75->Data1) )
      {
        v143 = HIBYTE(v74->Data1);
        v140 = v143 < HIBYTE(v75->Data1);
        if ( v143 == HIBYTE(v75->Data1) )
        {
LABEL_74:
          v78 = 0;
          goto LABEL_75;
        }
      }
    }
  }
  v78 = v140 ? -1 : 1;
LABEL_75:
  if ( !v78 )
  {
    v79 = (CPerfTrackProvider *)*((_DWORD *)this + 181);
    if ( !v79 )
      return -2147467259;
    v147 = ppv;
    v146 = riid;
    v131 = **(int (__stdcall ***)(CPerfTrackProvider *__hidden, IID *, void **))v79;
    v145 = (int (__stdcall ***)(CPerfTrackProvider *__hidden, IID *, void **))*((_DWORD *)this + 181);
    if ( v131 == CPerfTrackProvider::QueryInterface )
      return CPerfTrackProvider::QueryInterface(v79, riid, ppv);
    return ((int (__thiscall *)(int (__stdcall *)(CPerfTrackProvider *__hidden, IID *, void **), int (__stdcall ***)(CPerfTrackProvider *__hidden, IID *, void **), struct _GUID *, void **))v131)(
             v131,
             v145,
             v146,
             v147);
  }
  v82 = (IUnknown *)*((_DWORD *)this - 8);
  if ( !v82 )
    return IUnknown_QueryService(*((IUnknown **)this - 7), guidService, riid, ppv);
  result = IUnknown_QueryService(v82, guidService, riid, ppv);
  if ( result < 0 )
    return IUnknown_QueryService(*((IUnknown **)this - 7), guidService, riid, ppv);
  return result;
}
