/*
 * XREFs of ?SaveChanges_Grouping@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE21FC
 * Callers:
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall SaveChanges_Grouping(int a1, int a2)
{
  unsigned int v3[5]; // [esp+8h] [ebp-1Ch] BYREF
  int v4; // [esp+1Ch] [ebp-8h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *, int *))(*(_DWORD *)a1 + 72))(
         *(_DWORD *)(*(_DWORD *)a1 + 72),
         a1,
         v3,
         &v4) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, unsigned int *, int))(*(_DWORD *)a2 + 108))(
      *(_DWORD *)(*(_DWORD *)a2 + 108),
      a2,
      v3,
      v4);
}
