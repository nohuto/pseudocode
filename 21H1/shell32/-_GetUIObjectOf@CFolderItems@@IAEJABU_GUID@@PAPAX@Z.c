/*
 * XREFs of ?_GetUIObjectOf@CFolderItems@@IAEJABU_GUID@@PAPAX@Z @ 0x69CCCD20
 * Callers:
 *     ?get_Verbs@CFolderItems@@UAGJPAPAUFolderItemVerbs@@@Z @ 0x69CCD120 (-get_Verbs@CFolderItems@@UAGJPAPAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z @ 0x69CCCAB0 (-_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?get_Count@CFolderItems@@UAGJPAJ@Z @ 0x69CCD020 (-get_Count@CFolderItems@@UAGJPAJ@Z.c)
 */

int __userpurge CFolderItems::_GetUIObjectOf@<eax>(
        CFolderItems *this@<ecx>,
        void **a2@<ebx>,
        unsigned int a3@<edi>,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // esi
  signed int v6; // ebx
  char *v7; // edi
  int v8; // eax
  signed int v9; // esi
  int v10; // edx
  int (__thiscall *v11)(_DWORD, _DWORD, _DWORD, signed int, char *, GUID *, _DWORD, void **); // ecx
  void *v15; // [esp+4h] [ebp-Ch] BYREF
  CFolderItems *v16; // [esp+8h] [ebp-8h]
  unsigned int v17; // [esp+Ch] [ebp-4h] BYREF

  v16 = this;
  v5 = -2147467259;
  *a5 = 0;
  if ( CFolderItems::get_Count(this, (int *)&v17) >= 0 )
  {
    v6 = v17;
    if ( v17 )
    {
      v7 = 0;
      v17 = 0;
      v5 = ULongLongToULong(4LL * (unsigned int)v6, (unsigned int *)&v15);
      if ( v5 >= 0 )
      {
        v8 = CTLocalAllocPolicy::Alloc(64, v15, &v17, a3, a2);
        v7 = (char *)v17;
        v5 = v8;
      }
      if ( v7 )
      {
        v9 = 0;
        if ( v6 > 0 )
        {
          v15 = v7;
          do
          {
            CFolderItems::_EnsureItem(v16, __SPAIR64__((unsigned int)v7, v9++));
            v7 += 4;
          }
          while ( v9 < v6 );
          v7 = (char *)v17;
        }
        v10 = *((_DWORD *)v16 + 10);
        if ( v10 )
        {
          v11 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, signed int, char *, GUID *, _DWORD, void **))(**(_DWORD **)(v10 + 52) + 40);
          v5 = v11(
                 v11,
                 *(_DWORD *)(v10 + 52),
                 *(_DWORD *)(v10 + 72),
                 v6,
                 v7,
                 &_GUID_000214e4_0000_0000_c000_000000000046,
                 0,
                 a5);
        }
        else
        {
          v5 = -2147418113;
        }
        LocalFree(v7);
      }
    }
  }
  return v5;
}
