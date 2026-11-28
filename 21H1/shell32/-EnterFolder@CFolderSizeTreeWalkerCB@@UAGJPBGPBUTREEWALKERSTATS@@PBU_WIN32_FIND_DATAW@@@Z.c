/*
 * XREFs of ?EnterFolder@CFolderSizeTreeWalkerCB@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@@Z @ 0x69C49960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderSizeTreeWalkerCB::EnterFolder(
        CFolderSizeTreeWalkerCB *this,
        const unsigned __int16 *a2,
        const struct TREEWALKERSTATS *a3,
        const struct _WIN32_FIND_DATAW *a4)
{
  int v5; // ecx

  if ( RtlIsPartialPlaceholder(a4->dwFileAttributes, a4->dwReserved0) )
    return 1;
  v5 = *((_DWORD *)this + 2);
  if ( *(_DWORD *)(v5 + 4) )
  {
    *(_DWORD *)(v5 + 28) = *((_DWORD *)this + 5) + *((_DWORD *)a3 + 1);
    v5 = *((_DWORD *)this + 2);
  }
  return *(_DWORD *)(v5 + 4) != 0 ? 0 : -2147467259;
}
