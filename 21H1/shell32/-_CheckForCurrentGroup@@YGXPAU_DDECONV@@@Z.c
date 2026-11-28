/*
 * XREFs of ?_CheckForCurrentGroup@@YGXPAU_DDECONV@@@Z @ 0x69C700EA
 * Callers:
 *     ?DDE_AddItem@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E050 (-DDE_AddItem@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteItem@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E400 (-DDE_DeleteItem@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

void __usercall _CheckForCurrentGroup(int a1@<ecx>, unsigned int a2@<edi>)
{
  char *v2; // esi
  int v3; // edi
  const unsigned __int16 *v5; // [esp+0h] [ebp-8h]

  v2 = (char *)(a1 + 24);
  if ( !*(_WORD *)(a1 + 24) )
  {
    v3 = -2147467259;
    AcquireSRWLockShared(&g_srwLastGroup);
    if ( g_pszLastGroupName )
      v3 = StringCchCopyW(260, v2, (unsigned __int16 *)g_pszLastGroupName, a2, v5);
    ReleaseSRWLockShared(&g_srwLastGroup);
    if ( v3 < 0 )
      SHGetFolderPathEx(&FOLDERID_Programs, 0x8000, 0, v2, 260);
  }
}
