/*
 * XREFs of ?FoundFile@CFolderSizeTreeWalkerCB@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@_K@Z @ 0x69C49AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderSizeTreeWalkerCB::FoundFile(
        CFolderSizeTreeWalkerCB *this,
        const unsigned __int16 *a2,
        const struct TREEWALKERSTATS *a3,
        const struct _WIN32_FIND_DATAW *a4,
        unsigned __int64 a5)
{
  int v5; // edx

  v5 = *((_DWORD *)this + 2);
  if ( *(_DWORD *)(v5 + 4) )
  {
    *(_QWORD *)(v5 + 8) = *((_QWORD *)this + 4) + *((_QWORD *)a3 + 2);
    *(_QWORD *)(*((_DWORD *)this + 2) + 16) = *((_QWORD *)this + 5) + *((_QWORD *)a3 + 3);
    *(_DWORD *)(*((_DWORD *)this + 2) + 24) = *(_DWORD *)a3 + *((_DWORD *)this + 4);
    v5 = *((_DWORD *)this + 2);
  }
  return *(_DWORD *)(v5 + 4) != 0 ? 0 : -2147467259;
}
