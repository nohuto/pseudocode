/*
 * XREFs of ?IsUnderKnownFolder@@YGHHABU_GUID@@PAUIKnownFolder@@@Z @ 0x69C26091
 * Callers:
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CGKPAX@Z @ 0x69AEF790 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _FreeKnownFolderDefinitionFields@4 @ 0x69A354DB (_FreeKnownFolderDefinitionFields@4.c)
 *     ?IsKnownFolderChild@@YGHABU_GUID@@PBUKNOWNFOLDER_DEFINITION@@@Z @ 0x69C26061 (-IsKnownFolderChild@@YGHABU_GUID@@PBUKNOWNFOLDER_DEFINITION@@@Z.c)
 */

BOOL __userpurge IsUnderKnownFolder@<eax>(int a1@<ecx>, void *a2, const struct _GUID *a3, struct IKnownFolder *a4)
{
  int v4; // ebx
  int v5; // eax
  struct _GUID *v7; // [esp+0h] [ebp-64h]
  const struct KNOWNFOLDER_DEFINITION *v8; // [esp+4h] [ebp-60h]
  unsigned int v10[13]; // [esp+14h] [ebp-50h] BYREF
  char v11; // [esp+48h] [ebp-1Ch]

  v4 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a2 + 44))(
         *(_DWORD *)(*(_DWORD *)a2 + 44),
         a2,
         v10);
  if ( v5 < 0 )
    return v5 == -2147467263;
  if ( a1 || (v11 & 2) == 0 )
  {
    if ( IsKnownFolderChild(v7, v8) )
      v4 = 1;
  }
  FreeKnownFolderDefinitionFields((KNOWNFOLDER_DEFINITION *)v7);
  return v4;
}
