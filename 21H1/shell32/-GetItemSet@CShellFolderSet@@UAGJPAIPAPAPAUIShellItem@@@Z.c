/*
 * XREFs of ?GetItemSet@CShellFolderSet@@UAGJPAIPAPAPAUIShellItem@@@Z @ 0x69B314A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_StartEnumeration@CShellFolderSet@@AAEJH@Z @ 0x698B1C86 (-_StartEnumeration@CShellFolderSet@@AAEJH@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __stdcall CShellFolderSet::GetItemSet(CShellFolderSet *this, unsigned int *a2, struct IShellItem ***a3)
{
  int v3; // ebx
  int *v4; // esi
  int v5; // esi
  char *v6; // eax
  struct IShellItem *Ptr; // eax
  void *v8; // edx
  INT_PTR v10; // [esp-4h] [ebp-1Ch]
  unsigned int v11; // [esp+0h] [ebp-18h]
  void **v12; // [esp+4h] [ebp-14h]
  void *i; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  if ( a3 )
    *a3 = 0;
  v3 = 0;
  v4 = (int *)*((_DWORD *)this + 12);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  if ( v5 && a3 )
  {
    *a3 = 0;
    v3 = ULongLongToULong(4LL * (unsigned int)v5, (unsigned int *)&i);
    if ( v3 < 0 )
      return v3;
    v3 = CTCoAllocPolicy::Alloc((IMalloc *)1, v5, __PAIR64__((unsigned int)a3, (unsigned int)i), v11, v12);
    if ( v3 < 0 )
      return v3;
    v6 = 0;
    for ( i = 0; (int)v6 < v5; i = v6 )
    {
      LODWORD(v10) = v6;
      Ptr = (struct IShellItem *)g_pfn_DPA_GetPtr(*((HDPA *)this + 12), v10);
      v8 = i;
      (*a3)[(_DWORD)i] = Ptr;
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))(*a3)[(_DWORD)v8]->lpVtbl->AddRef)(
        (*a3)[(_DWORD)v8]->lpVtbl->AddRef,
        (*a3)[(_DWORD)v8]);
      v6 = (char *)i + 1;
    }
  }
  *a2 = v5;
  if ( !*((_DWORD *)this + 13) )
    CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 8), 0);
  if ( !*((_DWORD *)this + 14) )
    return 1;
  return v3;
}
