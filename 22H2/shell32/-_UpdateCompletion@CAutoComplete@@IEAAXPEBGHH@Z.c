/*
 * XREFs of ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F35C8
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800F2F90 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F4354 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 * Callees:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x18003D010 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_Sort @ 0x1800B4700 (DPA_Sort.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800C02B0 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     GetUrlSchemeW @ 0x1800DB204 (GetUrlSchemeW.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1800F3C84 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800F3CA4 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F3DC8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x18010889C (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue@@@details@wil@@QEAA_NXZ @ 0x18012B5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommende.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x1803CF150 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x1804BC264 (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x1804BC378 (-CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z.c)
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x1804BC570 (-Init@CACWordBreaker@@QEAAJXZ.c)
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x1804BC710 (-Release@CACWordBreaker@@UEAAKXZ.c)
 *     DPA_Clone @ 0x18057B770 (DPA_Clone.c)
 */

void __fastcall CAutoComplete::_UpdateCompletion(CAutoComplete *this, const unsigned __int16 *a2, __int64 a3, int a4)
{
  int v4; // ebp
  int v7; // edi
  int v8; // esi
  int cchCount2; // r15d
  int v10; // r13d
  int v11; // eax
  int v12; // r12d
  struct _DPA *v13; // rcx
  int v14; // r15d
  HDPA v15; // rax
  struct _DPA *v16; // rcx
  HDPA v17; // rax
  struct CACWordBreaker *v18; // rax
  struct CACWordBreaker *v19; // rdi
  struct _DPA *v20; // rax
  int v21; // esi
  PVOID Ptr; // rbp
  struct _DPA *v23; // rcx
  HDPA v24; // rax
  struct _DPA *v25; // rcx
  int v26; // esi
  int *v27; // rdi
  bool v28; // zf
  const WCHAR *v29; // rbp
  LCID ThreadLocale; // eax
  int v31; // eax
  int v32; // eax
  _DWORD *v33; // rax
  int v34; // edi
  int v35; // ecx
  INT_PTR v36; // rdx
  struct _DPA *v37; // rcx
  int v38; // eax
  PVOID v39; // rax
  struct _DPA *v40; // rcx
  int *v41; // rdi
  INT_PTR v42; // rdx
  int v43; // eax
  bool v44; // zf
  int v45; // eax
  HWND v46; // rcx
  __int64 v47; // rcx
  int v48; // eax
  LPARAM lParam; // [rsp+30h] [rbp-58h] BYREF
  WPARAM wParam; // [rsp+38h] [rbp-50h] BYREF

  LODWORD(lParam) = a4;
  v4 = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer((__int64)this, &ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Start, a2);
  v7 = -1;
  v8 = -1;
  cchCount2 = lstrlenW(a2);
  if ( *a2 != 1 || (v10 = 1, a2[1]) )
    v10 = 0;
  v11 = *((_DWORD *)this + 314);
  v12 = v11 & 0x100;
  LODWORD(wParam) = v12;
  if ( v10 || (v11 & 0x100) != 0 )
  {
    v13 = (struct _DPA *)*((_QWORD *)this + 150);
    if ( *(_DWORD *)v13 )
    {
      v14 = 0;
      if ( *((_QWORD *)this + 153) )
      {
        DPA_Destroy(*((HDPA *)this + 153));
        v13 = (struct _DPA *)*((_QWORD *)this + 150);
        *((_QWORD *)this + 153) = 0LL;
      }
      v15 = DPA_Clone(v13, 0LL);
      *((_QWORD *)this + 153) = v15;
      if ( v15 )
      {
        v8 = *(_DWORD *)v15 - 1;
        v7 = (*(_DWORD *)v15 != 0) - 1;
      }
      goto LABEL_48;
    }
  }
  if ( (v11 & 0x80u) != 0 )
  {
    v16 = (struct _DPA *)*((_QWORD *)this + 151);
    v14 = 0;
    if ( v16 )
    {
      DPA_Destroy(v16);
      *((_QWORD *)this + 151) = 0LL;
    }
    v17 = g_pfn_DPA_Create(50);
    *((_QWORD *)this + 151) = v17;
    if ( v17 )
    {
      v18 = (struct CACWordBreaker *)operator new(0x28uLL);
      wParam = (WPARAM)v18;
      v19 = v18;
      if ( v18 )
      {
        *((_DWORD *)v18 + 2) = 1;
        *(_QWORD *)v18 = &CACWordBreaker::`vftable';
        *((_QWORD *)v18 + 2) = 0LL;
        *((_QWORD *)v18 + 3) = 0LL;
        *((_DWORD *)v18 + 8) = 0;
      }
      else
      {
        v19 = 0LL;
      }
      if ( v19 )
      {
        if ( (int)CACWordBreaker::Init(v19) >= 0 && (int)CACWordBreaker::BreakText(v19, a2) >= 0 )
        {
          v20 = (struct _DPA *)*((_QWORD *)this + 150);
          v21 = 0;
          if ( *(int *)v20 > 0 )
          {
            do
            {
              Ptr = g_pfn_DPA_GetPtr(v20, v21);
              if ( CACString::CompareAllWords((CACString *)Ptr, a2, v19) )
                DPA_InsertPtr(*((HDPA *)this + 151), 0x7FFFFFFF, Ptr);
              v20 = (struct _DPA *)*((_QWORD *)this + 150);
              ++v21;
            }
            while ( v21 < *(_DWORD *)v20 );
            v4 = lParam;
          }
        }
        CACWordBreaker::Release(v19);
      }
      v8 = **((_DWORD **)this + 151) - 1;
      goto LABEL_30;
    }
    goto LABEL_48;
  }
  v23 = (struct _DPA *)*((_QWORD *)this + 153);
  if ( v23 )
  {
    DPA_Destroy(v23);
    *((_QWORD *)this + 153) = 0LL;
  }
  v24 = g_pfn_DPA_Create(50);
  *((_QWORD *)this + 153) = v24;
  if ( !v24 )
  {
    v14 = 0;
    goto LABEL_48;
  }
  v25 = (struct _DPA *)*((_QWORD *)this + 150);
  v26 = 0;
  if ( *(int *)v25 <= 0 )
    goto LABEL_46;
  do
  {
    v27 = (int *)g_pfn_DPA_GetPtr(v25, v26);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue>::GetImpl'::`2'::impl) )
    {
      if ( !v27 )
        goto LABEL_44;
      v28 = CompareStringOrdinal((LPCWCH)(*((_QWORD *)v27 + 2) + 2LL * v27[2]), cchCount2, a2, cchCount2, 1) == 2;
    }
    else
    {
      if ( !v27 )
        goto LABEL_44;
      v29 = (const WCHAR *)(*((_QWORD *)v27 + 2) + 2LL * v27[2]);
      ThreadLocale = GetThreadLocale();
      v31 = CompareStringW(ThreadLocale, 0x10001001u, v29, cchCount2, a2, cchCount2);
      if ( !v31 )
        v31 = CompareStringW(0x800u, 0x10001001u, v29, cchCount2, a2, cchCount2);
      v28 = v31 == 2;
    }
    if ( v28 )
      DPA_InsertPtr(*((HDPA *)this + 153), 0x7FFFFFFF, v27);
LABEL_44:
    v25 = (struct _DPA *)*((_QWORD *)this + 150);
    ++v26;
  }
  while ( v26 < *(_DWORD *)v25 );
  v24 = (HDPA)*((_QWORD *)this + 153);
  v12 = wParam;
  v4 = lParam;
LABEL_46:
  v8 = *(_DWORD *)v24 - 1;
  v14 = 0;
LABEL_30:
  v7 = (v8 != -1) - 1;
LABEL_48:
  if ( (*((_BYTE *)this + 1252) & 0x10) != 0
    && *a2
    && a2[1] != 58
    && *a2 != 92
    && a2[1] != 92
    && (unsigned int)GetUrlSchemeW(a2) + 1 <= 1
    && (*a2 != 119 || a2[1] != 119 || a2[2] != 119) )
  {
    v14 = 1;
  }
  *((_DWORD *)this + 313) &= ~0x20u;
  *((_DWORD *)this + 313) |= 32 * v14;
  *((_DWORD *)this + 311) = v14 + v8;
  *((_DWORD *)this + 310) = v7;
  if ( v14 )
  {
    v32 = v7;
    if ( v7 == -1 )
      v32 = 0;
    *((_DWORD *)this + 310) = v32;
  }
  v33 = (_DWORD *)*((_QWORD *)this + 152);
  if ( v33 && v7 != -1 )
  {
    *v33 = 0;
    v34 = 0;
    v35 = *((_DWORD *)this + 310);
    if ( *((_DWORD *)this + 311) - v35 >= 0 )
    {
      do
      {
        if ( *((_QWORD *)this + 151) )
        {
          v36 = v34;
          v37 = (struct _DPA *)*((_QWORD *)this + 151);
        }
        else
        {
          v38 = v35 + v34;
          v37 = (struct _DPA *)*((_QWORD *)this + 150);
          v36 = v38;
        }
        v39 = g_pfn_DPA_GetPtr(v37, v36);
        DPA_InsertPtr(*((HDPA *)this + 152), v34++, v39);
        v35 = *((_DWORD *)this + 310);
      }
      while ( v34 <= *((_DWORD *)this + 311) - v35 );
    }
    g_pfn_DPA_Sort(*((HDPA *)this + 152), CAutoComplete::_DPACompareSortIndex, 0LL);
  }
  if ( (*((_BYTE *)this + 1256) & 1) != 0 )
  {
    v40 = (struct _DPA *)*((_QWORD *)this + 151);
    v41 = 0LL;
    if ( v40 )
    {
      v42 = 0LL;
      goto LABEL_75;
    }
    v40 = (struct _DPA *)*((_QWORD *)this + 153);
    if ( v40 )
    {
      v42 = *((int *)this + 310);
LABEL_75:
      v41 = (int *)g_pfn_DPA_GetPtr(v40, v42);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue>::GetImpl'::`2'::impl) )
    {
      if ( v41 )
      {
        v43 = *((_DWORD *)this + 310);
        if ( v43 != -1 )
        {
          if ( v43 == *((_DWORD *)this + 311) )
          {
            v44 = CompareStringOrdinal((LPCWCH)(*((_QWORD *)v41 + 2) + 2LL * v41[2]), -1, a2, -1, 1) == 2;
            goto LABEL_85;
          }
          goto LABEL_86;
        }
      }
LABEL_89:
      CAutoComplete::_HideDropDown(this);
    }
    else
    {
      if ( !v41 )
        goto LABEL_89;
      v45 = *((_DWORD *)this + 310);
      if ( v45 == -1 )
        goto LABEL_89;
      if ( v45 == *((_DWORD *)this + 311) )
      {
        v44 = CACString::_StrCmpLocaleW(
                (CACString *)v41[2],
                0x1001u,
                (const unsigned __int16 *)(*((_QWORD *)v41 + 2) + 2LL * v41[2]),
                -1,
                a2,
                -1) == 0;
LABEL_85:
        if ( v44 )
          goto LABEL_89;
      }
LABEL_86:
      v46 = (HWND)*((_QWORD *)this + 161);
      if ( v46 )
        SendMessageW(v46, 0x102Fu, *((_DWORD *)this + 311) - *((_DWORD *)this + 310) + 1, 0LL);
      CAutoComplete::_ShowDropDown(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
  if ( !(unsigned int)CAutoComplete::_IsAutoAppendEnabled(this) || !v4 || *((_DWORD *)this + 310) == -1 || v10 || v12 )
  {
LABEL_98:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v47, &ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Stop, a2);
  }
  else
  {
    SendMessageW(*((HWND *)this + 141), 0xB0u, (WPARAM)&wParam, (LPARAM)&lParam);
    v48 = lstrlenW(a2);
    if ( (_DWORD)wParam != (_DWORD)lParam || (_DWORD)wParam == v48 )
    {
      *((_DWORD *)this + 312) = -1;
      CAutoComplete::_AppendNext(this, 1);
      goto LABEL_98;
    }
  }
}
