/*
 * XREFs of ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AAE_NXZ @ 0x69939DA9
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@UAGJH@Z @ 0x69938A40 (-Reset@FileSystemInterruptSource@@UAGJH@Z.c)
 *     ?v_ResetHandle@FileSystemInterruptSource@@EAEXXZ @ 0x69AB4EA0 (-v_ResetHandle@FileSystemInterruptSource@@EAEXXZ.c)
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?ParseFileName@FileSystemInterruptSource@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69939F48 (-ParseFileName@FileSystemInterruptSource@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall FileSystemInterruptSource::QueueDirectoryChangesAndCheckDeleting(FileSystemInterruptSource *this)
{
  char v2; // bl
  char *v3; // esi
  unsigned __int16 *v4; // eax
  struct _DSA *v5; // ecx
  PCWSTR *ItemPtr; // ecx
  unsigned int v7; // ecx
  bool v8; // al
  const ITEMIDLIST *v9; // esi
  unsigned int v10; // ebx
  int v11; // eax
  const ITEMIDLIST *v12; // ecx
  ITEMIDLIST *v14; // eax
  char v15; // cl
  char v17; // [esp+12h] [ebp-1Eh]
  char v18; // [esp+13h] [ebp-1Dh]
  unsigned __int16 *v19; // [esp+14h] [ebp-1Ch] BYREF
  char *v20; // [esp+18h] [ebp-18h]
  unsigned int v21; // [esp+1Ch] [ebp-14h]
  const WCHAR *pitem; // [esp+20h] [ebp-10h] BYREF
  PCWSTR psz2; // [esp+24h] [ebp-Ch]
  LPCITEMIDLIST pidl2; // [esp+28h] [ebp-8h] BYREF

  v2 = 0;
  v17 = 0;
  v18 = 0;
  v3 = (char *)this + 120;
  v20 = (char *)this + 120;
  do
  {
    if ( *((_WORD *)v3 + 6) )
    {
      psz2 = 0;
      pidl2 = 0;
      pitem = (const WCHAR *)*((_DWORD *)v3 + 1);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v19,
        v3 + 12,
        *((_DWORD *)v3 + 2) >> 1);
      v4 = v19;
      v19 = 0;
      psz2 = v4;
      if ( v4 && FileSystemInterruptSource::ParseFileName(this, v4, (struct _ITEMIDLIST_ABSOLUTE **)&pidl2) >= 0 )
      {
        v5 = (struct _DSA *)*((_DWORD *)this + 542);
        if ( *(int *)v5 > 0 )
        {
          ItemPtr = (PCWSTR *)g_pfn_DSA_GetItemPtr(v5, *(_DWORD *)v5 - 1);
          if ( ItemPtr )
          {
            if ( *ItemPtr == pitem && !StrCmpW(ItemPtr[1], psz2) )
              goto LABEL_22;
          }
        }
        v7 = *((_DWORD *)this + 554);
        v8 = 0;
        v9 = pidl2;
        v10 = 0;
        v21 = v7;
        do
        {
          if ( v10 >= v7 )
            break;
          v11 = *(_DWORD *)(*((_DWORD *)this + 553) + 4 * v10);
          v8 = 0;
          if ( *(int *)(v11 + 8) > 0 )
          {
            v12 = *(const ITEMIDLIST **)(v11 + 12);
            if ( *(_BYTE *)(v11 + 16) ? ILIsParent(v12, v9, 0) : ILIsEqual(v12, v9) )
              v8 = 1;
          }
          v7 = v21;
          ++v10;
        }
        while ( !v8 );
        v3 = v20;
        if ( v8 || g_pfn_DSA_InsertItem(*((HDSA *)this + 542), 0x7FFFFFFF, &pitem) == -1 )
        {
LABEL_22:
          v14 = (ITEMIDLIST *)pidl2;
        }
        else
        {
          v14 = 0;
          psz2 = 0;
          pidl2 = 0;
        }
        CoTaskMemFree(v14);
        pidl2 = 0;
        CoTaskMemFree((LPVOID)psz2);
        psz2 = 0;
        v2 = v18;
      }
      v15 = v17;
    }
    else
    {
      v15 = 1;
      v17 = 1;
    }
    if ( *(_DWORD *)v3 )
    {
      v3 += *(_DWORD *)v3;
      v20 = v3;
    }
    else
    {
      v2 = 1;
      v18 = 1;
    }
  }
  while ( !v2 );
  return v15;
}
