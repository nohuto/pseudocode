/*
 * XREFs of ?SaveChanges_FolderFlags@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE21A6
 * Callers:
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall SaveChanges_FolderFlags(int a1, int a2)
{
  unsigned int v3; // [esp+8h] [ebp-8h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 100))(
         *(_DWORD *)(*(_DWORD *)a1 + 100),
         a1,
         &v3) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, int, unsigned int))(*(_DWORD *)a2 + 120))(
      *(_DWORD *)(*(_DWORD *)a2 + 120),
      a2,
      0x20000,
      v3 & 0x20000);
}
