/*
 * XREFs of ?FindFolder@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x69BB2670
 * Callers:
 *     ?RemoveIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB3D00 (-RemoveIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CResultsFolder::FindFolder(CResultsFolder *this, LPCITEMIDLIST pidl2, unsigned int *a3)
{
  int v3; // edi
  unsigned int *v4; // eax
  unsigned int v5; // esi
  char *Ptr; // eax
  unsigned int *v7; // ebx
  INT_PTR v9; // [esp-4h] [ebp-14h]

  v3 = -2147024809;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v4 = (unsigned int *)*((_DWORD *)this + 12);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  do
  {
    if ( (--v5 & 0x80000000) != 0 )
    {
      v7 = a3;
      goto LABEL_8;
    }
    LODWORD(v9) = v5;
    Ptr = (char *)g_pfn_DPA_GetPtr(*((HDPA *)this + 12), v9);
  }
  while ( !Ptr || !ILIsEqual((LPCITEMIDLIST)(Ptr + 4), pidl2) );
  v7 = a3;
  v3 = 0;
  *a3 = v5;
LABEL_8:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( v3 < 0 )
    *v7 = -1;
  return v3;
}
