/*
 * XREFs of ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z @ 0x69BA20E3 (-_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z.c)
 * Callees:
 *     ?_UpdateScrollbar@CAutoComplete@@IAEXXZ @ 0x698BF1BD (-_UpdateScrollbar@CAutoComplete@@IAEXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31 (-_HideDropDown@CAutoComplete@@IAEXXZ.c)
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     _GetUrlSchemeW@4 @ 0x6996BD02 (_GetUrlSchemeW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?_AppendNext@CAutoComplete@@IAEHH@Z @ 0x69BA1392 (-_AppendNext@CAutoComplete@@IAEHH@Z.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IAEHXZ @ 0x69BA1F85 (-_IsAutoAppendEnabled@CAutoComplete@@IAEHXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IAEXXZ @ 0x69BA29DE (-_ShowDropDown@CAutoComplete@@IAEXXZ.c)
 *     ?_StrCmpLocaleW@CACString@@ABEHKPBGH0H@Z @ 0x69BA2C3D (-_StrCmpLocaleW@CACString@@ABEHKPBGH0H@Z.c)
 *     ?BreakText@CACWordBreaker@@QAEJPBG@Z @ 0x69C55027 (-BreakText@CACWordBreaker@@QAEJPBG@Z.c)
 *     ?CompareAllWords@CACString@@QAEHPBGPAVCACWordBreaker@@@Z @ 0x69C550D1 (-CompareAllWords@CACString@@QAEHPBGPAVCACWordBreaker@@@Z.c)
 *     ?Init@CACWordBreaker@@QAEJXZ @ 0x69C553A0 (-Init@CACWordBreaker@@QAEJXZ.c)
 *     ?Release@CACWordBreaker@@UAGKXZ @ 0x69C55500 (-Release@CACWordBreaker@@UAGKXZ.c)
 *     _DPA_Clone@8 @ 0x69CED980 (_DPA_Clone@8.c)
 */

void __thiscall CAutoComplete::_UpdateCompletion(CAutoComplete *this, LPCWSTR lpString, int a3, int a4)
{
  const WCHAR *v4; // eax
  int v6; // ebx
  int v7; // edi
  int v8; // edx
  int v9; // ecx
  struct _DPA *v10; // eax
  HDPA v11; // eax
  HDPA v12; // eax
  HANDLE ProcessHeap; // eax
  struct CACWordBreaker *v14; // edi
  struct _DPA *v15; // eax
  int v16; // ecx
  struct _DPA *v17; // ecx
  int v18; // edx
  _DWORD *Ptr; // ebx
  WCHAR v20; // ax
  int v21; // ecx
  UINT UrlSchemeW; // eax
  unsigned int v23; // ecx
  int v24; // ecx
  _DWORD *v25; // eax
  int v26; // ecx
  struct _DPA *v27; // eax
  PVOID v28; // eax
  struct _DPA *v29; // eax
  CACString **v30; // eax
  int v31; // ecx
  HWND v32; // ecx
  const unsigned __int16 *v33; // ebx
  int v34; // eax
  void *v35; // ecx
  CACString *v36; // [esp-10h] [ebp-44h]
  __int128 v37; // [esp-8h] [ebp-3Ch]
  _BYTE v38[12]; // [esp+10h] [ebp-24h] BYREF
  void *p; // [esp+1Ch] [ebp-18h]
  int i; // [esp+20h] [ebp-14h]
  LPCWSTR pcszURL; // [esp+24h] [ebp-10h]
  WPARAM wParam; // [esp+28h] [ebp-Ch] BYREF

  v4 = lpString;
  pcszURL = lpString;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer(lpString);
    v4 = pcszURL;
  }
  v6 = -1;
  v7 = -1;
  p = (void *)lstrlenW(v4);
  v8 = 1;
  if ( *pcszURL != 1 || pcszURL[1] )
  {
    v8 = 0;
    HIDWORD(wParam) = 0;
  }
  else
  {
    HIDWORD(wParam) = 1;
  }
  v9 = *((_DWORD *)this + 290);
  LODWORD(wParam) = v9 & 0x100;
  if ( (v8 || (v9 & 0x100) != 0) && (v10 = (struct _DPA *)*((_DWORD *)this + 281), *(_DWORD *)v10) )
  {
    if ( *((_DWORD *)this + 284) )
    {
      DPA_Destroy(*((HDPA *)this + 284));
      *((_DWORD *)this + 284) = 0;
      v10 = (struct _DPA *)*((_DWORD *)this + 281);
    }
    v11 = DPA_Clone(v10, 0);
    *((_DWORD *)this + 284) = v11;
    if ( v11 )
    {
LABEL_35:
      v7 = *(_DWORD *)v11 - 1;
      v6 = (*(_DWORD *)v11 != 0) - 1;
    }
  }
  else if ( (v9 & 0x80u) == 0 )
  {
    if ( *((_DWORD *)this + 284) )
    {
      DPA_Destroy(*((HDPA *)this + 284));
      *((_DWORD *)this + 284) = 0;
    }
    v11 = DPA_Create(50);
    *((_DWORD *)this + 284) = v11;
    if ( v11 )
    {
      v17 = (struct _DPA *)*((_DWORD *)this + 281);
      v18 = 0;
      i = 0;
      if ( *(int *)v17 > 0 )
      {
        do
        {
          DWORD1(v37) = v18;
          Ptr = g_pfn_DPA_GetPtr(v17, *(INT_PTR *)((char *)&v37 + 4));
          if ( Ptr )
          {
            v36 = (CACString *)(Ptr[4] + 2 * Ptr[2]);
            if ( !CACString::_StrCmpLocaleW(v36, 0x10001001u, (PCNZWCH)v36, (int)p, pcszURL, (int)p) )
              DPA_InsertPtr(*((HDPA *)this + 284), 0x7FFFFFFF, Ptr);
          }
          v17 = (struct _DPA *)*((_DWORD *)this + 281);
          v18 = i + 1;
          i = v18;
        }
        while ( v18 < *(_DWORD *)v17 );
        v11 = (HDPA)*((_DWORD *)this + 284);
      }
      goto LABEL_35;
    }
  }
  else
  {
    if ( *((_DWORD *)this + 282) )
    {
      DPA_Destroy(*((HDPA *)this + 282));
      *((_DWORD *)this + 282) = 0;
    }
    v12 = DPA_Create(50);
    *((_DWORD *)this + 282) = v12;
    if ( v12 )
    {
      DWORD1(v37) = 20;
      ProcessHeap = GetProcessHeap();
      v14 = (struct CACWordBreaker *)HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)((char *)&v37 + 4));
      if ( !v14 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v38);
        _CxxThrowException(v35, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      *(_DWORD *)v14 = &CACWordBreaker::`vftable';
      *((_DWORD *)v14 + 1) = 1;
      *((_DWORD *)v14 + 2) = 0;
      *((_DWORD *)v14 + 3) = 0;
      *((_DWORD *)v14 + 4) = 0;
      if ( CACWordBreaker::Init(v14) >= 0 && CACWordBreaker::BreakText(v14, pcszURL) >= 0 )
      {
        v15 = (struct _DPA *)*((_DWORD *)this + 281);
        v16 = 0;
        for ( i = 0; v16 < *(_DWORD *)v15; i = v16 )
        {
          DWORD1(v37) = v16;
          p = g_pfn_DPA_GetPtr(v15, *(INT_PTR *)((char *)&v37 + 4));
          if ( CACString::CompareAllWords((CACString *)p, pcszURL, v14) )
            DPA_InsertPtr(*((HDPA *)this + 282), 0x7FFFFFFF, p);
          v15 = (struct _DPA *)*((_DWORD *)this + 281);
          v16 = i + 1;
        }
      }
      CACWordBreaker::Release(v14);
      v11 = (HDPA)*((_DWORD *)this + 282);
      goto LABEL_35;
    }
  }
  i = 0;
  if ( (*((_BYTE *)this + 1156) & 0x10) != 0 )
  {
    v20 = *pcszURL;
    if ( *pcszURL )
    {
      v21 = pcszURL[1];
      if ( v21 != 58 )
      {
        p = (void *)92;
        if ( v20 != 92 && (_WORD)v21 != (_WORD)p )
        {
          UrlSchemeW = GetUrlSchemeW(pcszURL);
          if ( (!UrlSchemeW || UrlSchemeW == -1) && (*pcszURL != 119 || pcszURL[1] != 119 || pcszURL[2] != 119) )
            i = 1;
        }
      }
    }
  }
  v23 = (32 * i) | *((_DWORD *)this + 289) & 0xFFFFFFDF;
  *((_DWORD *)this + 286) = v6;
  *((_DWORD *)this + 289) = v23;
  v24 = i;
  *((_DWORD *)this + 287) = i + v7;
  if ( v24 )
    *((_DWORD *)this + 286) &= -(v6 != -1);
  v25 = (_DWORD *)*((_DWORD *)this + 283);
  if ( v25 && v6 != -1 )
  {
    *v25 = 0;
    v7 = 0;
    v26 = *((_DWORD *)this + 286);
    if ( *((_DWORD *)this + 287) - v26 >= 0 )
    {
      do
      {
        v27 = (struct _DPA *)*((_DWORD *)this + 282);
        if ( v27 )
        {
          DWORD1(v37) = v7;
          v28 = g_pfn_DPA_GetPtr(v27, *(INT_PTR *)((char *)&v37 + 4));
        }
        else
        {
          DWORD1(v37) = v26 + v7;
          v28 = g_pfn_DPA_GetPtr(*((HDPA *)this + 281), *(INT_PTR *)((char *)&v37 + 4));
        }
        DPA_InsertPtr(*((HDPA *)this + 283), v7++, v28);
        v26 = *((_DWORD *)this + 286);
      }
      while ( v7 <= *((_DWORD *)this + 287) - v26 );
    }
    DWORD1(v37) = 0;
    DPA_Sort(*((HDPA *)this + 283), (PFNDACOMPARE)CAutoComplete::_DPACompareSortIndex, *(LPARAM *)((char *)&v37 + 4));
  }
  if ( (*((_BYTE *)this + 1160) & 1) != 0 )
  {
    v29 = (struct _DPA *)*((_DWORD *)this + 282);
    if ( v29 )
    {
      DWORD1(v37) = 0;
    }
    else
    {
      v29 = (struct _DPA *)*((_DWORD *)this + 284);
      if ( !v29 )
        goto LABEL_69;
      DWORD1(v37) = *((_DWORD *)this + 286);
    }
    v30 = (CACString **)g_pfn_DPA_GetPtr(v29, *(INT_PTR *)((char *)&v37 + 4));
    if ( v30 )
    {
      v31 = *((_DWORD *)this + 286);
      if ( v31 != -1
        && (v31 != *((_DWORD *)this + 287)
         || CACString::_StrCmpLocaleW(v30[2], 0x1001u, (PCNZWCH)v30[4] + (_DWORD)v30[2], -1, pcszURL, -1)) )
      {
        v32 = (HWND)*((_DWORD *)this + 294);
        if ( v32 )
          SendMessageW(
            v32,
            0x102Fu,
            (unsigned int)(*((_DWORD *)this + 287) - *((_DWORD *)this + 286) + 1),
            *((LPARAM *)&v37 + 1));
        CAutoComplete::_ShowDropDown(this);
        CAutoComplete::_UpdateScrollbar(this);
        goto LABEL_70;
      }
    }
LABEL_69:
    CAutoComplete::_HideDropDown(this);
  }
LABEL_70:
  if ( !CAutoComplete::_IsAutoAppendEnabled(this) || !a4 || *((_DWORD *)this + 286) == -1 || wParam )
  {
    v33 = pcszURL;
LABEL_78:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v33);
    return;
  }
  DWORD1(v37) = (char *)&wParam + 4;
  LODWORD(v37) = &wParam;
  SendMessageW(*((HWND *)this + 271), 0xB0u, v37, *((LPARAM *)&v37 + 1));
  v33 = pcszURL;
  v34 = lstrlenW(pcszURL);
  if ( (_DWORD)wParam != HIDWORD(wParam) || (_DWORD)wParam == v34 )
  {
    *((_DWORD *)this + 288) = -1;
    CAutoComplete::_AppendNext(this, v7, 1);
    goto LABEL_78;
  }
}
