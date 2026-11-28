/*
 * XREFs of ?_MungeACList@CACBackgroundJob@@IAEXPAU_DPA@@@Z @ 0x69C55A4F
 * Callers:
 *     ?_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x69C55CAC (-_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     ?_StrCmpLocaleW@CACString@@ABEHKPBGH0H@Z @ 0x69BA2C3D (-_StrCmpLocaleW@CACString@@ABEHKPBGH0H@Z.c)
 *     ?Release@CACString@@QAEKXZ @ 0x69C554BD (-Release@CACString@@QAEKXZ.c)
 */

void __userpurge CACBackgroundJob::_MungeACList(int a1@<edi>, struct _DPA *hdpa)
{
  struct _DPA *v3; // esi
  int v4; // ebx
  int v5; // eax
  PVOID Ptr; // eax
  PVOID v7; // edi
  PVOID v8; // esi
  int v9; // eax
  int v10; // edx
  unsigned int v11; // eax
  int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // eax
  INT_PTR v15; // [esp-8h] [ebp-20h]
  INT_PTR v16; // [esp-8h] [ebp-20h]
  LPARAM v17; // [esp-4h] [ebp-1Ch]
  int v18; // [esp+8h] [ebp-10h]
  int v19; // [esp+Ch] [ebp-Ch]
  int nChar; // [esp+10h] [ebp-8h]
  int i; // [esp+14h] [ebp-4h]

  v3 = hdpa;
  LODWORD(v17) = 0;
  DPA_Sort(hdpa, (PFNDACOMPARE)CACBackgroundJob::_DpaCompare, v17);
  v4 = *(_DWORD *)hdpa - 1;
  if ( v4 > 0 )
  {
    v5 = *(_DWORD *)hdpa - 2;
    i = v5;
    HIDWORD(v15) = a1;
    while ( 1 )
    {
      LODWORD(v15) = v5;
      Ptr = g_pfn_DPA_GetPtr(v3, v15);
      LODWORD(v16) = v4;
      v7 = Ptr;
      v8 = g_pfn_DPA_GetPtr(v3, v16);
      v9 = CACString::_StrCmpLocaleW(
             *((CACString **)v7 + 2),
             0x1001u,
             (PCNZWCH)(*((_DWORD *)v7 + 4) + 2 * *((_DWORD *)v7 + 2)),
             -1,
             (PCNZWCH)(*((_DWORD *)v8 + 4) + 2 * *((_DWORD *)v8 + 2)),
             -1);
      v10 = *((_DWORD *)v7 + 1);
      if ( v9 )
        break;
      if ( v10 > *((_DWORD *)v8 + 1) )
        goto LABEL_25;
      v11 = *((_DWORD *)v7 + 3);
      if ( v11 < *((_DWORD *)v8 + 3) )
        *((_DWORD *)v8 + 3) = v11;
      g_pfn_DPA_DeletePtr(hdpa, i);
      v8 = v7;
LABEL_28:
      CACString::Release((CACString *)v8);
LABEL_29:
      v3 = hdpa;
LABEL_30:
      --v4;
      v5 = --i;
      if ( v4 <= 0 )
        return;
    }
    v12 = *((_DWORD *)v8 + 1) - *((_DWORD *)v8 + 2);
    v19 = v10 - *((_DWORD *)v7 + 2);
    nChar = v12;
    v18 = v19 - v12;
    if ( v19 - v12 != 1 && v19 - v12 != -1 )
      goto LABEL_29;
    if ( v19 <= 0
      || (v12 = *((_DWORD *)v8 + 1) - *((_DWORD *)v8 + 2), *(_WORD *)(*((_DWORD *)v7 + 4) + 2 * v10 - 2) != 47) )
    {
      if ( v12 <= 0 || *(_WORD *)(*((_DWORD *)v8 + 4) + 2 * *((_DWORD *)v8 + 1) - 2) != 47 )
        goto LABEL_29;
    }
    if ( StrCmpNW(*((PCWSTR *)v7 + 4), L"http://", 7)
      && StrCmpNW(*((PCWSTR *)v7 + 4), L"https://", 8)
      && StrCmpNW(*((PCWSTR *)v8 + 4), L"http://", 7)
      && StrCmpNW(*((PCWSTR *)v8 + 4), L"https://", 8) )
    {
      goto LABEL_29;
    }
    if ( v18 <= 0 )
      nChar = v19;
    if ( StrCmpNIW(
           (PCWSTR)(*((_DWORD *)v7 + 4) + 2 * *((_DWORD *)v7 + 2)),
           (PCWSTR)(*((_DWORD *)v8 + 4) + 2 * *((_DWORD *)v8 + 2)),
           nChar) )
    {
      goto LABEL_29;
    }
    if ( v18 > 0 )
    {
      v13 = *((_DWORD *)v7 + 3);
      if ( v13 < *((_DWORD *)v8 + 3) )
        *((_DWORD *)v8 + 3) = v13;
      v3 = hdpa;
      g_pfn_DPA_DeletePtr(hdpa, i);
      CACString::Release((CACString *)v7);
      goto LABEL_30;
    }
LABEL_25:
    v14 = *((_DWORD *)v8 + 3);
    if ( v14 < *((_DWORD *)v7 + 3) )
      *((_DWORD *)v7 + 3) = v14;
    g_pfn_DPA_DeletePtr(hdpa, v4);
    goto LABEL_28;
  }
}
