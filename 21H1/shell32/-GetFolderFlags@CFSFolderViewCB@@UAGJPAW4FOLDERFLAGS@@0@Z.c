/*
 * XREFs of ?GetFolderFlags@CFSFolderViewCB@@UAGJPAW4FOLDERFLAGS@@0@Z @ 0x698EFCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CFSFolderViewCB::GetFolderFlags(CFSFolderViewCB *this, enum FOLDERFLAGS *a2, enum FOLDERFLAGS *a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, unsigned int *); // ecx
  int result; // eax
  enum FOLDERFLAGS v5; // ecx
  unsigned int v6; // [esp+Ch] [ebp-8h] BYREF

  v3 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 8) + 48);
  result = v3(v3, *((_DWORD *)this + 8), &v6);
  if ( result >= 0 )
  {
    v5 = FWF_USESEARCHFOLDER|FWF_NOBROWSERVIEWSTATE;
    if ( !v6 )
      v5 = FWF_USESEARCHFOLDER;
    *a2 = v5;
    *a3 = v5;
  }
  return result;
}
