/*
 * XREFs of ?GetFolderCount@CResultsFolder@@UAGJPAI@Z @ 0x69BB2B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CResultsFolder::GetFolderCount(CResultsFolder *this, unsigned int *a2)
{
  unsigned int *v2; // eax
  unsigned int v3; // ecx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v2 = (unsigned int *)*((_DWORD *)this + 12);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  *a2 = v3;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return 0;
}
