/*
 * XREFs of ?SaveChanges_SortColumns@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2252
 * Callers:
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall SaveChanges_SortColumns(int a1, int a2)
{
  int (__thiscall *v4)(_DWORD, int, unsigned int *); // esi
  unsigned int v5; // [esp+0h] [ebp-1Ch]
  void **v6; // [esp+4h] [ebp-18h]
  void *v7; // [esp+Ch] [ebp-10h] BYREF
  LPVOID pv; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+14h] [ebp-8h] BYREF

  v4 = *(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 104);
  if ( v4(v4, a1, &v9) >= 0 )
  {
    if ( v9 )
    {
      pv = 0;
      if ( ULongLongToULong(24LL * v9, (unsigned int *)&v7) >= 0
        && CTCoAllocPolicy::Alloc((IMalloc *)1, (int)v4, __PAIR64__(&pv, (unsigned int)v7), v5, v6) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, int, LPVOID, unsigned int))(*(_DWORD *)a1 + 112))(
               *(_DWORD *)(*(_DWORD *)a1 + 112),
               a1,
               pv,
               v9) >= 0 )
          (*(void (__thiscall **)(_DWORD, int, LPVOID, unsigned int))(*(_DWORD *)a2 + 124))(
            *(_DWORD *)(*(_DWORD *)a2 + 124),
            a2,
            pv,
            v9);
        CoTaskMemFree(pv);
      }
    }
  }
}
