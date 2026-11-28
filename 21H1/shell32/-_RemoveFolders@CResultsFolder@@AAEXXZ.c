/*
 * XREFs of ?_RemoveFolders@CResultsFolder@@AAEXXZ @ 0x69BB468A
 * Callers:
 *     ??1CResultsFolder@@EAE@XZ @ 0x69BB1B75 (--1CResultsFolder@@EAE@XZ.c)
 *     ?RemoveAll@CResultsFolder@@UAGJXZ @ 0x69BB3C20 (-RemoveAll@CResultsFolder@@UAGJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_RemoveAll@CIDLNode@@IAEJXZ @ 0x69BB460D (-_RemoveAll@CIDLNode@@IAEJXZ.c)
 *     _DPA_DeleteAllPtrs@4 @ 0x69CEDA30 (_DPA_DeleteAllPtrs@4.c)
 */

void __thiscall CResultsFolder::_RemoveFolders(CResultsFolder *this)
{
  _RTL_CRITICAL_SECTION *v2; // ebx
  int v3; // edi
  struct _DPA *v4; // eax
  int v5; // edi
  int *Ptr; // eax
  int *v7; // ebx
  INT_PTR v8; // [esp-4h] [ebp-10h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CoTaskMemFree(*((LPVOID *)this + 39));
  v3 = 0;
  *((_DWORD *)this + 39) = 0;
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 41);
  v4 = (struct _DPA *)*((_DWORD *)this + 20);
  if ( v4 )
    v3 = *(_DWORD *)v4;
  v5 = v3 - 1;
  if ( v5 >= 0 )
  {
    do
    {
      LODWORD(v8) = v5;
      Ptr = (int *)g_pfn_DPA_GetPtr(*((HDPA *)this + 20), v8);
      v7 = Ptr;
      if ( Ptr )
      {
        SafeRelease<IBrowserProgressSessionProvider>(Ptr);
        LocalFree(v7);
      }
      --v5;
    }
    while ( v5 >= 0 );
    v4 = (struct _DPA *)*((_DWORD *)this + 20);
    v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  }
  if ( v4 )
    g_pfn_DPA_DeleteAllPtrs(v4);
  CIDLNode::_RemoveAll((CResultsFolder *)((char *)this + 108));
  LeaveCriticalSection(v2);
}
