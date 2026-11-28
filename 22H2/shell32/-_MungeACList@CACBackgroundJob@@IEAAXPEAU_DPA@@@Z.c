/*
 * XREFs of ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800F5098
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800F4BD8 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     DPA_Sort @ 0x1800B4700 (DPA_Sort.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x1801057BC (-Release@CACString@@QEAAKXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue@@@details@wil@@QEAA_NXZ @ 0x18012B5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommende.c)
 */

void __fastcall CACBackgroundJob::_MungeACList(CACBackgroundJob *this, struct _DPA *a2)
{
  int v3; // esi
  int v4; // ebp
  INT_PTR v5; // rbx
  INT_PTR v6; // rax
  int *Ptr; // rdi
  int *v8; // rbx
  bool v9; // dl
  const WCHAR *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rax
  const WCHAR *v13; // r12
  bool v14; // zf
  LCID ThreadLocale; // eax
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  int v19; // r12d
  int v20; // r15d
  int v21; // r13d
  unsigned int v22; // eax
  CACString *v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // [rsp+70h] [rbp+8h]
  __int64 v26; // [rsp+78h] [rbp+10h]

  g_pfn_DPA_Sort(a2, CACBackgroundJob::_DpaCompare, 0LL);
  v3 = *(_DWORD *)a2 - 1;
  if ( v3 > 0 )
  {
    v4 = *(_DWORD *)a2 - 2;
    v5 = v3;
    v6 = v4;
    v26 = v4;
    v25 = v3;
    while ( 1 )
    {
      Ptr = (int *)g_pfn_DPA_GetPtr(a2, v6);
      v8 = (int *)g_pfn_DPA_GetPtr(a2, v5);
      v9 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue>::GetImpl'::`2'::impl) != 0;
      v10 = (const WCHAR *)(*((_QWORD *)v8 + 2) + 2LL * v8[2]);
      v11 = Ptr[2];
      v12 = *((_QWORD *)Ptr + 2);
      v13 = (const WCHAR *)(v12 + 2 * v11);
      if ( v9 )
      {
        v14 = CompareStringOrdinal((LPCWCH)(v12 + 2 * v11), -1, v10, -1, 1) == 2;
      }
      else
      {
        ThreadLocale = GetThreadLocale();
        v16 = CompareStringW(ThreadLocale, 0x1001u, v13, -1, v10, -1);
        if ( !v16 )
          v16 = CompareStringW(0x800u, 0x1001u, v13, -1, v10, -1);
        v14 = v16 == 2;
      }
      v17 = Ptr[1];
      if ( !v14 )
        break;
      if ( (int)v17 > v8[1] )
        goto LABEL_29;
      v18 = Ptr[3];
      if ( v18 < v8[3] )
        v8[3] = v18;
      g_pfn_DPA_DeletePtr(a2, v4);
      v8 = Ptr;
LABEL_32:
      v23 = (CACString *)v8;
LABEL_33:
      CACString::Release(v23);
LABEL_34:
      --v3;
      v5 = v25 - 1;
      v6 = v26 - 1;
      --v25;
      --v4;
      --v26;
      if ( v3 <= 0 )
        return;
    }
    v19 = v17 - Ptr[2];
    v20 = v8[1] - v8[2];
    v21 = v19 - v20;
    if ( ((v19 - v20 + 1) & 0xFFFFFFFD) != 0
      || (v19 <= 0 || *(_WORD *)(*((_QWORD *)Ptr + 2) + 2 * v17 - 2) != 47)
      && (v20 <= 0 || *(_WORD *)(*((_QWORD *)v8 + 2) + 2LL * v8[1] - 2) != 47)
      || StrCmpNW(*((PCWSTR *)Ptr + 2), L"http://", 7)
      && StrCmpNW(*((PCWSTR *)Ptr + 2), L"https://", 8)
      && StrCmpNW(*((PCWSTR *)v8 + 2), L"http://", 7)
      && StrCmpNW(*((PCWSTR *)v8 + 2), L"https://", 8) )
    {
      goto LABEL_34;
    }
    if ( v21 <= 0 )
      v20 = v19;
    if ( StrCmpNIW((PCWSTR)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]), (PCWSTR)(*((_QWORD *)v8 + 2) + 2LL * v8[2]), v20) )
      goto LABEL_34;
    if ( v21 > 0 )
    {
      v22 = Ptr[3];
      if ( v22 < v8[3] )
        v8[3] = v22;
      g_pfn_DPA_DeletePtr(a2, v4);
      v23 = (CACString *)Ptr;
      goto LABEL_33;
    }
LABEL_29:
    v24 = v8[3];
    if ( v24 < Ptr[3] )
      Ptr[3] = v24;
    g_pfn_DPA_DeletePtr(a2, v3);
    goto LABEL_32;
  }
}
