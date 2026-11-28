/*
 * XREFs of ?_MergeDuplicates@CTypeListCategorizer@@AAEJPAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x69A847E8
 * Callers:
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MAEJXZ @ 0x69A82150 (-OnCreateStaticCategories@CTypeListCategorizer@@MAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?SHCombineMultipleFilterConditions@@YGJPBGABU_tagpropertykey@@W4tagCONDITION_TYPE@@IPAPAUIFilterCondition@@ABU_GUID@@PAPAX@Z @ 0x69A53466 (-SHCombineMultipleFilterConditions@@YGJPBGABU_tagpropertykey@@W4tagCONDITION_TYPE@@IPAPAUIFilter.c)
 */

int __userpurge CTypeListCategorizer::_MergeDuplicates@<eax>(int a1@<ecx>, int a2@<ebx>, HDSA *a3, int a4)
{
  int v4; // edi
  struct _DSA *v5; // eax
  int v6; // esi
  unsigned __int16 *v7; // ebx
  unsigned __int16 *ItemPtr; // eax
  char *v9; // eax
  int v10; // edi
  int v11; // eax
  void *v12; // ecx
  _DWORD *v13; // edx
  struct _tagpropertykey *v14; // eax
  bool v15; // zf
  char *v16; // eax
  struct _tagpropertykey *v17; // edi
  _DWORD **v18; // ebx
  LPARAM v20; // [esp-4h] [ebp-28h]
  LPARAM v21; // [esp-4h] [ebp-28h]
  void **v22; // [esp+4h] [ebp-20h]
  int v24; // [esp+Ch] [ebp-18h]
  void *v25; // [esp+10h] [ebp-14h] BYREF
  int v26; // [esp+14h] [ebp-10h]
  struct _tagpropertykey *v27; // [esp+18h] [ebp-Ch]
  unsigned __int16 *v28; // [esp+1Ch] [ebp-8h]
  HLOCAL hMem; // [esp+20h] [ebp-4h] BYREF

  v4 = 0;
  v5 = *a3;
  if ( *a3 )
    v6 = *(_DWORD *)v5;
  else
    v6 = 0;
  v24 = v6;
  if ( v6 )
  {
    if ( v5 )
    {
      LODWORD(v20) = 0;
      DSA_Sort(v5, (PFNDACOMPARE)DSA_SortEnumTypeByName, v20);
    }
    hMem = 0;
    v4 = ULongLongToULong(4LL * (unsigned int)v6, (unsigned int *)&v25);
    v26 = v4;
    if ( v4 >= 0 )
    {
      v4 = CTLocalAllocPolicy::Alloc(64, v25, &hMem, HIDWORD(v20), v22);
      v26 = v4;
      if ( v4 >= 0 )
      {
        LODWORD(v21) = a2;
        v7 = 0;
        while ( 1 )
        {
          if ( (int)v7 >= v6 )
            goto LABEL_29;
          ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(*a3, (int)v7);
          v27 = 0;
          v28 = ItemPtr;
          v9 = (char *)v7 + 1;
          v25 = (char *)v7 + 1;
          if ( (int)v7 + 1 >= v6 )
            goto LABEL_28;
          v10 = (int)v27;
          do
          {
            v27 = (struct _tagpropertykey *)g_pfn_DSA_GetItemPtr(*a3, (int)v9);
            v11 = lstrcmpiW(*(LPCWSTR *)v28, (LPCWSTR)v27->fmtid.Data1);
            v12 = v28;
            v13 = hMem;
            if ( v11 )
              break;
            v7 = (unsigned __int16 *)((char *)v7 + 1);
            if ( !v10 )
            {
              v10 = 1;
              *(_DWORD *)hMem = *((_DWORD *)v28 + 1);
              *((_DWORD *)v12 + 1) = 0;
            }
            v13[v10++] = *(_DWORD *)&v27->fmtid.Data2;
            v14 = v27;
            *(_DWORD *)&v27->fmtid.Data2 = 0;
            if ( a4 != 1 )
              goto LABEL_19;
            if ( *(_DWORD *)v14->fmtid.Data4 >= *((_DWORD *)v12 + 2) )
            {
              v14 = v27;
LABEL_19:
              if ( a4 || *(_DWORD *)v14->fmtid.Data4 <= *((_DWORD *)v12 + 2) )
                goto LABEL_22;
            }
            v12 = v27;
            v28 = (unsigned __int16 *)v27;
LABEL_22:
            v9 = (char *)v25 + 1;
            v25 = v9;
          }
          while ( (int)v9 < v6 );
          v27 = (struct _tagpropertykey *)v10;
          v15 = v10 == 0;
          v4 = v26;
          v28 = v7;
          if ( !v15 )
          {
            v4 = SHCombineMultipleFilterConditions(
                   (const void *)(a1 + 12),
                   *(const OLECHAR **)v12,
                   (const unsigned __int16 *)v12,
                   v27,
                   v13,
                   (unsigned int)v12,
                   (struct IFilterCondition **)v12 + 1,
                   (const struct _GUID *)v21,
                   (void **)HIDWORD(v21));
            v16 = 0;
            v26 = v4;
            v25 = 0;
            if ( v27 )
            {
              v17 = v27;
              v18 = (_DWORD **)hMem;
              do
              {
                (*(void (__thiscall **)(_DWORD, _DWORD *))(*v18[(_DWORD)v16] + 8))(
                  *(_DWORD *)(*v18[(_DWORD)v16] + 8),
                  v18[(_DWORD)v16]);
                v16 = (char *)v25 + 1;
                v25 = v16;
              }
              while ( v16 < (char *)v17 );
              v4 = v26;
              v7 = v28;
              v6 = v24;
            }
          }
LABEL_28:
          v7 = (unsigned __int16 *)((char *)v7 + 1);
          if ( v4 < 0 )
          {
LABEL_29:
            LocalFree(hMem);
            if ( v4 >= 0 && *a3 )
            {
              LODWORD(v21) = 0;
              DSA_Sort(*a3, (PFNDACOMPARE)DSA_SortEnumTypeByOrder, v21);
            }
            return v4;
          }
        }
      }
    }
  }
  return v4;
}
