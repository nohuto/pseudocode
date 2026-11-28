/*
 * XREFs of ?FileListToIDArray@@YGHPBGPAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C08150
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP__@@@Z @ 0x69C0ACF7 (-_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP_.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CountFiles@4 @ 0x69A64155 (_CountFiles@4.c)
 *     ?_MapName@@YGXPAXPAGH@Z @ 0x69C0A6BA (-_MapName@@YGXPAXPAGH@Z.c)
 */

int __userpurge FileListToIDArray@<eax>(
        const WCHAR *a1@<ecx>,
        ITEMIDLIST *a2,
        void *a3,
        struct _ITEMIDLIST_ABSOLUTE ***a4)
{
  unsigned __int16 *v4; // esi
  int v5; // edi
  int v6; // ebx
  void *v7; // ecx
  int v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-22Ch]
  unsigned int v11; // [esp+0h] [ebp-22Ch]
  unsigned __int16 *v12; // [esp+0h] [ebp-22Ch]
  void **v13; // [esp+4h] [ebp-228h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-228h]
  int v15; // [esp+4h] [ebp-228h]
  void *v16; // [esp+14h] [ebp-218h] BYREF
  unsigned int v17; // [esp+18h] [ebp-214h] BYREF
  LPITEMIDLIST v18; // [esp+1Ch] [ebp-210h] BYREF
  WCHAR v19[260]; // [esp+20h] [ebp-20Ch] BYREF

  v4 = (unsigned __int16 *)a1;
  v18 = a2;
  v5 = 0;
  *(_DWORD *)&a2->mkid.cb = 0;
  v6 = CountFiles(a1);
  if ( v6 > 0 )
  {
    v17 = 0;
    if ( ULongLongToULong(4LL * (unsigned int)v6, (unsigned int *)&v16) >= 0
      && CTLocalAllocPolicy::Alloc(64, v16, &v17, v10, v13) >= 0 )
    {
      *(_DWORD *)&v18->mkid.cb = v17;
      while ( *v4 && v5 < v6 )
      {
        StringCchCopyW(260, (char *)v19, v4, v11, v14);
        _MapName(v7, v12, v15);
        SHSimpleIDListFromFindDataAndFlags(v19, v8, &v18);
        *(_DWORD *)(v17 + 4 * v5) = v18;
        v4 += wcslen(v4) + 1;
        ++v5;
      }
    }
  }
  return v5;
}
