/*
 * XREFs of ?_WalkCurrentFolder@CShellTreeWalker@@AAEJXZ @ 0x69B88AC5
 * Callers:
 *     ?WalkTree@CShellTreeWalker@@UAGJHPBG0HPAUIShellTreeWalkerCallBack@@@Z @ 0x69B885A0 (-WalkTree@CShellTreeWalker@@UAGJHPBG0HPAUIShellTreeWalkerCallBack@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z @ 0x69B8895B (-_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     ?PathIsDotOrDotDotW@@YGHPBG@Z @ 0x6995F827 (-PathIsDotOrDotDotW@@YGHPBG@Z.c)
 *     ?_PathAppendNoStomp@@YGHPAGPBGAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69B888A9 (-_PathAppendNoStomp@@YGHPAGPBGAAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z @ 0x69B8895B (-_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z.c)
 */

int __thiscall CShellTreeWalker::_WalkCurrentFolder(CShellTreeWalker *this)
{
  struct _DSA *v2; // ebx
  int v3; // esi
  const WCHAR *v4; // edx
  bool v5; // zf
  _WIN32_FIND_DATAW *v6; // eax
  int v7; // ecx
  int i; // eax
  struct _WIN32_FIND_DATAW *ItemPtr; // eax
  int v11; // [esp+Ch] [ebp-Ch]
  HANDLE hFindFile; // [esp+10h] [ebp-8h]
  int v13; // [esp+14h] [ebp-4h]

  v2 = 0;
  v13 = 0;
  v3 = 0;
  v4 = (const WCHAR *)*((_DWORD *)this + 13);
  if ( !v4 || *((_DWORD *)this + 4) != *((_DWORD *)this + 3) )
    v4 = L"*.*";
  if ( !_PathAppendNoStomp(*((char **)this + 12), (int)v4, (void **)this + 12) )
    return v3;
  hFindFile = FindFirstFileExW(
                *((LPCWSTR *)this + 12),
                FindExInfoBasic,
                (char *)this + 60,
                (FINDEX_SEARCH_OPS)((*((_DWORD *)this + 2) >> 2) & 1),
                0,
                2u);
  PathRemoveFileSpecW(*((LPWSTR *)this + 12));
  if ( hFindFile == (HANDLE)-1 )
    return v3;
  while ( 1 )
  {
    v5 = PathIsDotOrDotDotW((_WORD *)this + 52) == 0;
    v6 = (_WIN32_FIND_DATAW *)((char *)this + 60);
    if ( v5 )
    {
      if ( (v6->dwFileAttributes & 0x10) != 0 )
      {
        v11 = 1;
        goto LABEL_13;
      }
      v7 = 0;
      v11 = 0;
      if ( (*((_BYTE *)this + 8) & 4) == 0 )
        break;
    }
LABEL_21:
    if ( !FindNextFileW(hFindFile, v6) )
      goto LABEL_24;
  }
  if ( *((_DWORD *)this + 13) && *((_DWORD *)this + 4) < *((_DWORD *)this + 3) )
  {
    if ( !PathMatchSpecW((LPCWSTR)this + 52, *((LPCWSTR *)this + 13)) )
    {
LABEL_20:
      v6 = (_WIN32_FIND_DATAW *)((char *)this + 60);
      goto LABEL_21;
    }
LABEL_13:
    v7 = v11;
  }
  if ( v7 == (*((_DWORD *)this + 2) & 1) )
  {
    v3 = CShellTreeWalker::_ProcessAndRecurse(this, (struct _WIN32_FIND_DATAW *)((char *)this + 60));
    if ( v3 )
      goto LABEL_24;
    goto LABEL_20;
  }
  if ( v2 || (v2 = DSA_Create(592, 32)) != 0 )
  {
    g_pfn_DSA_InsertItem(v2, 0x7FFFFFFF, (char *)this + 60);
    goto LABEL_20;
  }
  v3 = -2147024882;
LABEL_24:
  FindClose(hFindFile);
  if ( v2 )
  {
    if ( !v3 )
    {
      for ( i = 0; i < *(_DWORD *)v2; v13 = i )
      {
        ItemPtr = (struct _WIN32_FIND_DATAW *)g_pfn_DSA_GetItemPtr(v2, i);
        v3 = CShellTreeWalker::_ProcessAndRecurse(this, ItemPtr);
        if ( v3 )
          break;
        i = v13 + 1;
      }
    }
    DSA_Destroy(v2);
  }
  return v3 != 1 ? v3 : 0;
}
