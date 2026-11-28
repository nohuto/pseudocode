/*
 * XREFs of ?_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698ACF10
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PAV?$CDPACoTaskMem@G@@@Z @ 0x698AC530 (-_LoadTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AAEXPAUAPPLETTASKS@@@Z @ 0x698A90B1 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AAEXPAUAPPLETTASKS@@@Z.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AAEJPAUIXmlReader@@PBGQAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x698AC4A5 (-_LoadCategoryTasks@CControlPanelTasks@@AAEJPAUIXmlReader@@PBGQAV-$CDSA@UTASKWITHOVERRIDE@@@@H@Z.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698AC6DD (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUITaskCondition@@@Z @ 0x698AC986 (-_LoadTaskCondition@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUITaskCondition@@@Z.c)
 *     ?CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z @ 0x698ADB75 (-CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z.c)
 *     ?_GetElementText@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPBG@Z @ 0x698ADC21 (-_GetElementText@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPBG@Z.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QAEHH@Z @ 0x698AE048 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QAEHH@Z.c)
 *     ??0APPLETTASKS@@QAE@XZ @ 0x698AE066 (--0APPLETTASKS@@QAE@XZ.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QBEHPBUAPPLETTASKS@@HP6GH00J@ZJI@Z @ 0x698AE09E (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QBEHPBUAPPLETTASKS@@HP6GH00J@ZJI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z @ 0x6991C320 (-StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AAEJPAPAGPAH@Z @ 0x69C10205 (-_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AAEJPAPAGPAH@Z.c)
 */

int __thiscall CControlPanelTasks::_LoadAppletTasksFromXml(
        HDSA *this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  struct IXmlReader *v4; // ebx
  int v5; // ecx
  unsigned __int16 *v7; // edi
  CControlPanelTasks *v8; // ecx
  int Element; // esi
  bool v10; // zf
  int v11; // esi
  int v12; // eax
  int v13; // ecx
  HRESULT v14; // edi
  char v15; // al
  unsigned int v16; // eax
  bool v17; // bl
  struct IXmlReader *v18; // ebx
  unsigned int v19; // eax
  unsigned int v20; // kr00_4
  unsigned int v21; // ebx
  int v22; // edi
  unsigned int v23; // eax
  HRESULT v24; // esi
  signed int LastError; // eax
  CControlPanelTasks *v26; // ecx
  bool v27; // sf
  unsigned __int16 *v28; // edx
  CControlPanelTasks *v29; // ecx
  int v31; // edx
  unsigned int v32; // eax
  int v33; // eax
  CControlPanelTasks *v34; // ecx
  unsigned int v35; // kr08_4
  unsigned int v36; // kr0C_4
  HRESULT (__stdcall *MoveToAttributeByName)(IXmlReader *, LPCWSTR, LPCWSTR); // ecx
  int v38; // ecx
  unsigned __int16 *v39; // eax
  int v40; // edx
  unsigned __int16 *v41; // eax
  int v42; // ecx
  int v43; // edx
  char *v44; // edi
  unsigned __int16 v45; // si
  unsigned int v46; // kr04_4
  CControlPanelTasks *v47; // ecx
  unsigned int v48; // esi
  unsigned int v49; // ebx
  int inserted; // eax
  signed int v51; // ebx
  int v52; // esi
  bool v53; // zf
  int v54; // esi
  CControlPanelTasks *v55; // ecx
  int CategoryTasks; // esi
  int v57; // [esp-14h] [ebp-61Ch]
  int v58; // [esp-10h] [ebp-618h]
  int v59; // [esp-Ch] [ebp-614h]
  SIZE_T v60; // [esp-4h] [ebp-60Ch]
  size_t v61; // [esp-4h] [ebp-60Ch]
  unsigned int v62; // [esp+0h] [ebp-608h]
  const unsigned __int16 *v63; // [esp+4h] [ebp-604h]
  const unsigned __int16 *v64; // [esp+4h] [ebp-604h]
  HDSA *v65; // [esp+14h] [ebp-5F4h]
  int v67; // [esp+1Ch] [ebp-5ECh]
  int v68; // [esp+20h] [ebp-5E8h] BYREF
  unsigned __int16 *v69; // [esp+24h] [ebp-5E4h] BYREF
  struct IXmlReader *v70; // [esp+28h] [ebp-5E0h]
  char v71; // [esp+2Fh] [ebp-5D9h]
  _DWORD pitem[8]; // [esp+30h] [ebp-5D8h] BYREF
  LPVOID v73; // [esp+50h] [ebp-5B8h]
  LPVOID v74; // [esp+54h] [ebp-5B4h]
  LPVOID pv; // [esp+58h] [ebp-5B0h] BYREF
  struct ITaskCondition *v76; // [esp+5Ch] [ebp-5ACh] BYREF
  char v77; // [esp+60h] [ebp-5A8h]
  char v78; // [esp+61h] [ebp-5A7h]
  LPCWCH lpString1; // [esp+78h] [ebp-590h] BYREF
  _DWORD v80[7]; // [esp+7Ch] [ebp-58Ch] BYREF
  HDSA v81[4]; // [esp+98h] [ebp-570h] BYREF
  HDSA hdsa; // [esp+A8h] [ebp-560h]
  unsigned int v83[13]; // [esp+ACh] [ebp-55Ch] BYREF
  unsigned int v84; // [esp+E0h] [ebp-528h] BYREF
  struct _DSA *Buf2; // [esp+E4h] [ebp-524h] BYREF
  struct _DSA *v86; // [esp+E8h] [ebp-520h]
  struct _DSA *v87; // [esp+ECh] [ebp-51Ch]
  struct _DSA *v88; // [esp+F0h] [ebp-518h]
  unsigned int v89; // [esp+F4h] [ebp-514h] BYREF
  unsigned __int16 v90[520]; // [esp+F8h] [ebp-510h] BYREF
  WCHAR pszOutBuf[120]; // [esp+508h] [ebp-100h] BYREF
  int v92; // [esp+604h] [ebp-4h]

  v4 = a2;
  v70 = a2;
  if ( !GUIDFromStringW(a3, &Buf2) )
    return -2147467259;
  v65 = this + 13;
  if ( CDSA_Base<APPLETTASKS>::Search(v57, v58, v59, &Buf2, v5) != -1 )
    return -2147467259;
  APPLETTASKS::APPLETTASKS((APPLETTASKS *)v81);
  v92 = 0;
  v81[0] = Buf2;
  v81[1] = v86;
  v81[2] = v87;
  LODWORD(v60) = 5120;
  v81[3] = v88;
  v68 = 2560;
  v7 = (unsigned __int16 *)CoTaskMemAlloc(v60);
  v69 = v7;
  Element = CPL_MoveToNextElement((struct IXmlReader *)HIDWORD(v61), v63);
  v10 = Element == 0;
  if ( Element < 0 )
  {
    do
    {
      if ( CControlPanelTasks::_ReachedCategoryOrEndElement(v8, a2, L"application") >= 0 )
        goto LABEL_147;
      v11 = CPL_MoveToNextElement((struct IXmlReader *)HIDWORD(v61), v64);
      v10 = v11 == 0;
    }
    while ( v11 < 0 );
  }
  if ( !v10 )
    goto LABEL_147;
  while ( 2 )
  {
    if ( v7 )
      *v7 = 0;
    v67 = 0;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const WCHAR *, _DWORD))v4->lpVtbl->MoveToAttributeByName)(
           v4->lpVtbl->MoveToAttributeByName,
           v4,
           L"id",
           0) )
    {
      goto LABEL_143;
    }
    v12 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))v4->lpVtbl->GetValue)(
            v4->lpVtbl->GetValue,
            v4,
            &lpString1,
            0);
    if ( v12 < 0 )
      goto LABEL_143;
    if ( !hdsa )
      v12 = CDSA_Base<TASKWITHOVERRIDE>::Create(v13) != 0 ? 0 : -2147024882;
    if ( v12 < 0 )
      goto LABEL_143;
    LODWORD(v61) = 68;
    memset(pitem, 0, v61);
    if ( GUIDFromStringW(lpString1, pitem) )
    {
      v14 = 0;
      if ( !((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const wchar_t *, _DWORD))v4->lpVtbl->MoveToAttributeByName)(
              v4->lpVtbl->MoveToAttributeByName,
              v4,
              L"needsElevation",
              0) )
      {
        v14 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))v4->lpVtbl->GetValue)(
                v4->lpVtbl->GetValue,
                v4,
                &lpString1,
                0);
        if ( CompareStringOrdinal(lpString1, -1, L"true", -1, 1) == 2 )
          v78 = 1;
      }
    }
    else
    {
      v14 = -2147467259;
    }
    v15 = 0;
    v71 = 0;
    if ( v14 < 0 )
      goto LABEL_141;
    while ( !v15 )
    {
      v16 = 0;
      v89 = 0;
      while ( v16 != 1 && v16 != 15 )
      {
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, XmlNodeType *), struct IXmlReader *, unsigned int *))v4->lpVtbl->Read)(
               v4->lpVtbl->Read,
               v4,
               &v89) )
        {
          goto LABEL_124;
        }
        v16 = v89;
      }
      v17 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, XmlNodeType *), struct IXmlReader *, unsigned int *))v4->lpVtbl->GetNodeType)(
              v4->lpVtbl->GetNodeType,
              v4,
              &v84) >= 0
         && v84 == 15;
      v14 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))v70->lpVtbl->GetLocalName)(
              v70->lpVtbl->GetLocalName,
              v70,
              &lpString1,
              0);
      if ( v14 < 0 )
        goto LABEL_141;
      if ( CompareStringOrdinal(lpString1, -1, L"task", -1, 1) == 2 )
      {
        if ( !v17 )
          goto LABEL_141;
        v4 = v70;
        v15 = 1;
        v71 = 1;
        goto LABEL_122;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"name", -1, 1) == 2 && !v17 )
      {
        v18 = v70;
        v19 = 0;
        v89 = 0;
        while ( v19 != 3 && v19 != 4 && v19 != 15 )
        {
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, XmlNodeType *), struct IXmlReader *, unsigned int *))v18->lpVtbl->Read)(
                 v18->lpVtbl->Read,
                 v18,
                 &v89) )
          {
            goto LABEL_141;
          }
          v19 = v89;
        }
        if ( v19 == 15 )
          goto LABEL_141;
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))v18->lpVtbl->GetValue)(
               v18->lpVtbl->GetValue,
               v18,
               &lpString1,
               0) < 0 )
          goto LABEL_141;
        LODWORD(v61) = 240;
        memset(pszOutBuf, 0, v61);
        if ( SHLoadIndirectString(lpString1, pszOutBuf, 0x78u, 0) < 0 )
          goto LABEL_141;
        v20 = wcslen(pszOutBuf);
        v73 = 0;
        v21 = v20 + 1;
        if ( v20 + 1 < v20 )
          goto LABEL_141;
        if ( is_mul_ok(2u, v21) )
        {
          LODWORD(v61) = 2 * v21;
          v73 = CoTaskMemAlloc(v61);
          if ( !v73 )
            goto LABEL_141;
          v22 = 0;
          StringCchCopyNExW(
            pszOutBuf,
            v20,
            0,
            0,
            (unsigned __int16 **)0x300,
            (unsigned int *)HIDWORD(v61),
            (unsigned int)v64);
        }
        else
        {
          v22 = -2147024362;
        }
        if ( v22 < 0 )
          goto LABEL_141;
        v4 = v70;
        v14 = CPL_MoveToNextElement((struct IXmlReader *)HIDWORD(v61), v64);
        goto LABEL_121;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"keywords", -1, 1) == 2 && !v17 && v69 )
      {
        v4 = v70;
        v23 = 0;
        v89 = 0;
        while ( v23 != 3 && v23 != 4 && v23 != 15 )
        {
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, XmlNodeType *), struct IXmlReader *, unsigned int *))v4->lpVtbl->Read)(
                 v4->lpVtbl->Read,
                 v4,
                 &v89) )
          {
            goto LABEL_141;
          }
          v23 = v89;
        }
        if ( v23 == 15
          || ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))v4->lpVtbl->GetValue)(
               v4->lpVtbl->GetValue,
               v4,
               &lpString1,
               0) < 0 )
        {
          goto LABEL_141;
        }
        v24 = SHLoadIndirectString(lpString1, &v69[v67], v68 - v67, 0);
        if ( v24 < 0 )
        {
          while ( 1 )
          {
            LastError = GetLastError();
            v27 = LastError < 0;
            if ( LastError > 0 )
            {
              LastError = (unsigned __int16)LastError | 0x80070000;
              v27 = LastError < 0;
            }
            if ( !v27 || LastError != -2147024774 )
              goto LABEL_141;
            if ( CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v26, &v69, &v68) >= 0 )
            {
              v24 = SHLoadIndirectString(lpString1, &v69[v67], v68 - v67, 0);
              if ( v24 >= 0 )
                break;
            }
          }
        }
        v28 = v69;
        v29 = (CControlPanelTasks *)(v69 + 1);
        while ( *v28++ )
          ;
        v31 = ((char *)v28 - (char *)v29) >> 1;
        v67 = v31;
        if ( v31 > 0 && v69[v31 - 1] != 59 )
        {
          v67 = v31 + 1;
          if ( v68 < v31 + 1 )
            v24 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v29, &v69, &v68);
          if ( v24 < 0 || StringCchCatW(L";", HIDWORD(v61), v64) < 0 )
            goto LABEL_141;
        }
        v14 = 0;
        v32 = 0;
        v89 = 0;
        while ( v32 != 1 && v32 != 15 )
        {
          v33 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, XmlNodeType *), struct IXmlReader *, unsigned int *))v4->lpVtbl->Read)(
                  v4->lpVtbl->Read,
                  v4,
                  &v89);
          v14 = v33;
          if ( v33 < 0 )
          {
            v14 = 1;
            goto LABEL_121;
          }
          if ( v33 )
            goto LABEL_121;
          v32 = v89;
        }
        goto LABEL_121;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"command", -1, 1) == 2 && !v17 )
      {
        v4 = v70;
        if ( CControlPanelTasks::_GetElementText(v34, v70, &lpString1) < 0 )
          goto LABEL_141;
        v35 = wcslen(lpString1);
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(lpString1, v35, v35, &pv) < 0 )
          goto LABEL_141;
        v14 = CPL_MoveToNextElement((struct IXmlReader *)HIDWORD(v61), v64);
        goto LABEL_121;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"controlpanel", -1, 1) == 2 )
      {
        if ( !pv || !*(_WORD *)pv )
        {
          v4 = v70;
          v14 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const WCHAR *, _DWORD))v70->lpVtbl->MoveToAttributeByName)(
                  v70->lpVtbl->MoveToAttributeByName,
                  v70,
                  L"name",
                  0);
          if ( !v14 )
          {
            if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))v4->lpVtbl->GetValue)(
                   v4->lpVtbl->GetValue,
                   v4,
                   &lpString1,
                   0) < 0 )
              goto LABEL_141;
            v36 = wcslen(lpString1);
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(lpString1, v36, v36, &pv) < 0 )
              goto LABEL_141;
            MoveToAttributeByName = v4->lpVtbl->MoveToAttributeByName;
            v77 = 1;
            v14 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const wchar_t *, _DWORD))MoveToAttributeByName)(
                    MoveToAttributeByName,
                    v4,
                    L"page",
                    0);
            if ( !v14 )
            {
              if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))v4->lpVtbl->GetValue)(
                     v4->lpVtbl->GetValue,
                     v4,
                     &lpString1,
                     0) < 0 )
                goto LABEL_141;
              LODWORD(v61) = 1040;
              memset(v90, 0, v61);
              if ( StringCchCopyW((unsigned __int16 *)pv, v62, v64) < 0 )
                goto LABEL_141;
              v38 = 520;
              v39 = v90;
              do
              {
                if ( !*v39 )
                  break;
                ++v39;
                --v38;
              }
              while ( v38 );
              v40 = v38 != 0 ? 520 - v38 : 0;
              if ( !v38 )
                goto LABEL_141;
              v41 = &v90[v40];
              v42 = 520 - v40;
              if ( v40 == 520 )
                goto LABEL_113;
              v43 = 2147483646;
              v44 = (char *)((char *)L"\\" - (char *)v41);
              while ( v43 )
              {
                v45 = *(unsigned __int16 *)((char *)v41 + (_DWORD)v44);
                if ( !v45 )
                  break;
                *v41 = v45;
                --v43;
                ++v41;
                if ( !--v42 )
                  goto LABEL_113;
              }
              if ( !v42 )
LABEL_113:
                --v41;
              *v41 = 0;
              if ( !v42 || StringCchCatW((unsigned __int16 *)lpString1, HIDWORD(v61), v64) < 0 )
                goto LABEL_141;
              CoTaskMemFree(pv);
              v46 = wcslen(v90);
              v14 = _AllocStringWorker<CTCoAllocPolicy>(v90, v46, v46, &pv);
            }
          }
          goto LABEL_121;
        }
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"conditions", -1, 1) == 2 )
      {
        v10 = !v17;
        v4 = v70;
        if ( v10 )
          v14 = CControlPanelTasks::_LoadTaskCondition(v47, v70, &v76);
        goto LABEL_121;
      }
      v4 = v70;
LABEL_121:
      v15 = v71;
LABEL_122:
      if ( v14 < 0 )
        goto LABEL_141;
    }
LABEL_124:
    if ( !v73 || !pv || !*(_WORD *)v73 || !*(_WORD *)pv )
      goto LABEL_141;
    if ( v69 && *v69 )
    {
      v48 = wcslen(v69);
      v74 = 0;
      v49 = v48 + 1;
      if ( v48 + 1 >= v48 && is_mul_ok(2u, v49) )
      {
        LODWORD(v61) = 2 * v49;
        v74 = CoTaskMemAlloc(v61);
        if ( v74 )
        {
          v14 = 0;
          StringCchCopyNExW(v69, v48, 0, 0, (unsigned __int16 **)0x300, (unsigned int *)HIDWORD(v61), (unsigned int)v64);
        }
        else
        {
          v14 = -2147024882;
        }
      }
      else
      {
        v14 = -2147024362;
      }
    }
    if ( v14 < 0 )
      goto LABEL_141;
    pitem[4] = Buf2;
    pitem[5] = v86;
    pitem[6] = v87;
    pitem[7] = v88;
    inserted = g_pfn_DSA_InsertItem(*this, 0x7FFFFFFF, pitem);
    v51 = inserted != -1 ? 0 : 0x8007000E;
    if ( (inserted != -1) - 1 >= 0 )
    {
      v80[0] = pitem[0];
      v80[1] = pitem[1];
      v80[2] = pitem[2];
      v80[3] = pitem[3];
      memset(&v80[4], 0, 12);
      if ( g_pfn_DSA_InsertItem(hdsa, 0x7FFFFFFF, v80) != -1 )
        goto LABEL_142;
      v51 = -2147024882;
    }
    CoTaskMemFree(v74);
    if ( v51 < 0 )
    {
LABEL_141:
      SafeRelease<IBrowserProgressSessionProvider>((int *)&v76);
      CoTaskMemFree(v73);
      CoTaskMemFree(pv);
    }
LABEL_142:
    v4 = v70;
    v7 = v69;
LABEL_143:
    v52 = CPL_MoveToNextElement((struct IXmlReader *)HIDWORD(v61), v64);
    v53 = v52 == 0;
    if ( v52 >= 0 )
    {
LABEL_146:
      if ( !v53 )
        goto LABEL_147;
      continue;
    }
    break;
  }
  while ( CControlPanelTasks::_ReachedCategoryOrEndElement(v8, v4, L"application") < 0 )
  {
    v54 = CPL_MoveToNextElement((struct IXmlReader *)HIDWORD(v61), v64);
    v53 = v54 == 0;
    if ( v54 >= 0 )
      goto LABEL_146;
  }
LABEL_147:
  CategoryTasks = CControlPanelTasks::_LoadCategoryTasks(v8, v4, L"application", v83, (int)v8);
  if ( CategoryTasks >= 0 )
  {
    if ( g_pfn_DSA_InsertItem(*v65, 0x7FFFFFFF, v81) != -1 )
    {
      CategoryTasks = 0;
      hdsa = 0;
      memset(v83, 0, 48);
      goto LABEL_152;
    }
    CategoryTasks = -2147024882;
  }
  CControlPanelTasks::_APPLETTASKS_Destroy(v55, v81);
LABEL_152:
  if ( v7 )
    CoTaskMemFree(v7);
  v92 = 1;
  `eh vector destructor iterator'(v83, 4u, 0xCu, (void (__thiscall *)(void *))__empty_global_delete);
  return CategoryTasks;
}
