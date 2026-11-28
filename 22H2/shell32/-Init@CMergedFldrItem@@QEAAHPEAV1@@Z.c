/*
 * XREFs of ?Init@CMergedFldrItem@@QEAAHPEAV1@@Z @ 0x180382B98
 * Callers:
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x180386C10 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x1800AFA10 (ILCloneFirst.c)
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 */

__int64 __fastcall CMergedFldrItem::Init(CMergedFldrItem *this, struct CMergedFldrItem *a2)
{
  LPITEMIDLIST v4; // rax
  unsigned int v5; // r8d

  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  v4 = ILCloneFirst(*((LPCITEMIDLIST *)a2 + 2));
  v5 = 0;
  *((_QWORD *)this + 2) = v4;
  if ( v4 )
  {
    v5 = g_pfn_Str_SetPtrW((LPWSTR *)this + 1, *((LPCWSTR *)a2 + 1));
    *(_DWORD *)this = *(_DWORD *)a2;
  }
  return v5;
}
