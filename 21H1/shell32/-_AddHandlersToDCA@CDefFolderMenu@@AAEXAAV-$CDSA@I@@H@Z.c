/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AAEXAAV?$CDSA@I@@H@Z @ 0x69904D8B
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DeleteAllItems@4 @ 0x69916330 (_DSA_DeleteAllItems@4.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     ?_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z @ 0x69958307 (-_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?DCA_InsertItem@@YGHPAU_DCA@@HABU_GUID@@@Z @ 0x6996ABAC (-DCA_InsertItem@@YGHPAU_DCA@@HABU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefFolderMenu::_AddHandlersToDCA(int this, HDSA *a2, int a3)
{
  HDSA *v3; // ebx
  unsigned int v5; // edx
  int *v6; // ecx
  int v7; // esi
  int v8; // esi
  unsigned int v9; // ebx
  unsigned int v10; // edx
  int *v11; // ecx
  int v12; // esi
  HDSA *v13; // ebx
  int v14; // esi
  bool v15; // zf
  int v16; // eax
  struct _DSA *v17; // [esp-4h] [ebp-34h]
  unsigned int v18; // [esp+0h] [ebp-30h]
  int v19; // [esp+0h] [ebp-30h]
  struct _GUID *v20; // [esp+4h] [ebp-2Ch]
  const struct _GUID *v21; // [esp+4h] [ebp-2Ch]
  int v22; // [esp+10h] [ebp-20h]
  unsigned int v23; // [esp+10h] [ebp-20h]
  HLOCAL hMem; // [esp+14h] [ebp-1Ch] BYREF
  HDSA *v25; // [esp+18h] [ebp-18h]
  char v26; // [esp+1Fh] [ebp-11h]
  void *ppvOut; // [esp+20h] [ebp-10h] BYREF
  void *i; // [esp+24h] [ebp-Ch] BYREF
  int pitem; // [esp+28h] [ebp-8h] BYREF

  v3 = a2;
  v25 = a2;
  if ( a3 )
  {
    DCA_InsertItem((struct _DCA *)&CLSID_ShellFileDefExt, v18, v20);
    pitem = -1;
    g_pfn_DSA_InsertItem(*a2, 0x7FFFFFFF, &pitem);
  }
  if ( (*(_BYTE *)(this + 704) & 0x10) != 0 )
    return;
  if ( IUnknown_QueryService(
         *(IUnknown **)(this + 4),
         &_GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
         &_GUID_8515cb42_67d0_433b_b85a_fd1b3f246aec,
         &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
      ppvOut,
      this != 0 ? this + 44 : 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  if ( (*(_DWORD *)(this + 704) & 0x200) == 0 && (*(_DWORD *)(this + 664) & 0x800) == 0 )
  {
LABEL_9:
    v5 = 0;
    for ( i = 0; v5 < *(_DWORD *)(this + 144); i = (void *)v5 )
    {
      v6 = *(int **)(this + 120);
      v22 = *v6;
      v7 = (*(_DWORD *)(this + 704) >> 6) & 1;
      if ( (*(_DWORD *)(this + 704) & 0x800) != 0 )
        v7 |= 4u;
      _AddItemsFromKey(v6, *(_DWORD *)(this + 4 * v5 + 148), L"shellex\\ContextMenuHandlers", 0, v7, 0, 0, 0);
      v8 = **(_DWORD **)(this + 120) - v22;
      if ( v8 > 0 )
      {
        do
        {
          g_pfn_DSA_InsertItem(*v3, 0x7FFFFFFF, &i);
          --v8;
        }
        while ( v8 );
      }
      v5 = (unsigned int)i + 1;
    }
    return;
  }
  v9 = *(_DWORD *)(this + 716);
  v23 = v9;
  if ( !v9
    || (hMem = 0, ULongLongToULong(4LL * v9, (unsigned int *)&i) < 0)
    || CTLocalAllocPolicy::Alloc(i, (unsigned int)&hMem, v18, (void **)v20) < 0 )
  {
    v3 = v25;
    goto LABEL_9;
  }
  v10 = 0;
  for ( i = 0; v10 < *(_DWORD *)(this + 144); i = (void *)v10 )
  {
    v11 = *(int **)(this + 120);
    v12 = *v11;
    _AddItemsFromKey(
      v11,
      *(_DWORD *)(this + 4 * v10 + 148),
      L"shellex\\ContextMenuHandlers",
      0,
      (*(_DWORD *)(this + 664) >> 6) & 1,
      hMem,
      *(_DWORD *)(this + 712),
      v9);
    if ( **(_DWORD **)(this + 120) - v12 > 0 )
    {
      v13 = v25;
      v14 = **(_DWORD **)(this + 120) - v12;
      do
      {
        g_pfn_DSA_InsertItem(*v13, 0x7FFFFFFF, &i);
        --v14;
      }
      while ( v14 );
      v9 = v23;
    }
    v10 = (unsigned int)i + 1;
  }
  v15 = (*(_DWORD *)(this + 664) & 0x800) == 0;
  v26 = 1;
  if ( v15 || (v16 = 0, !v9) )
  {
LABEL_29:
    v3 = v25;
  }
  else
  {
    while ( *((_DWORD *)hMem + v16) )
    {
      if ( ++v16 >= v9 )
        goto LABEL_29;
    }
    v17 = *(struct _DSA **)(this + 120);
    v26 = 0;
    DSA_DeleteAllItems(v17);
    v3 = v25;
    if ( *v25 )
      DSA_DeleteAllItems(*v25);
    if ( a3 )
    {
      DCA_InsertItem((struct _DCA *)&CLSID_ShellFileDefExt, v19, v21);
      pitem = -1;
      g_pfn_DSA_InsertItem(*v3, 0x7FFFFFFF, &pitem);
    }
  }
  LocalFree(hMem);
  if ( !v26 )
    goto LABEL_9;
}
