/*
 * XREFs of ?RemoveAll@CResultsFolder@@UAGJXZ @ 0x69BB3C20
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UAGJIIJ@Z @ 0x69BB3AF0 (-RealMessage@CResultsFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_RemoveFolders@CResultsFolder@@AAEXXZ @ 0x69BB468A (-_RemoveFolders@CResultsFolder@@AAEXXZ.c)
 */

int __stdcall CResultsFolder::RemoveAll(CResultsFolder *this)
{
  int v1; // esi
  int v2; // ecx
  _BYTE v4[4]; // [esp+8h] [ebp-8h] BYREF

  v1 = -2147467259;
  v2 = *((_DWORD *)this + 14);
  if ( v2 )
    v1 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _BYTE *))(*(_DWORD *)v2 + 40))(
           *(_DWORD *)(*(_DWORD *)v2 + 40),
           v2,
           0,
           v4);
  *((_DWORD *)this + 18) = 0;
  CResultsFolder::_RemoveFolders((CResultsFolder *)((char *)this - 32));
  return v1;
}
