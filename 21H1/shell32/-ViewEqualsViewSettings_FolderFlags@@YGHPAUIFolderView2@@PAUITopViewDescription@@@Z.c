/*
 * XREFs of ?ViewEqualsViewSettings_FolderFlags@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2964
 * Callers:
 *     ?ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE28ED (-ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall ViewEqualsViewSettings_FolderFlags(int a1, int a2)
{
  int v3; // edi
  unsigned int v5; // [esp+Ch] [ebp-10h] BYREF
  unsigned int v6; // [esp+10h] [ebp-Ch] BYREF
  int v7; // [esp+14h] [ebp-8h] BYREF

  v3 = 1;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 100))(
         *(_DWORD *)(*(_DWORD *)a1 + 100),
         a1,
         &v6) >= 0
    && (*(int (__thiscall **)(_DWORD, int, unsigned int *, int *))(*(_DWORD *)a2 + 28))(
         *(_DWORD *)(*(_DWORD *)a2 + 28),
         a2,
         &v5,
         &v7) >= 0 )
  {
    return (((v6 ^ v7) >> 17) & 1) == 0;
  }
  return v3;
}
