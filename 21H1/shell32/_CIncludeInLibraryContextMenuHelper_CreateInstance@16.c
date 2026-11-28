/*
 * XREFs of _CIncludeInLibraryContextMenuHelper_CreateInstance@16 @ 0x69C9B661
 * Callers:
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69C9A350 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UAGKXZ @ 0x69C9A530 (-Release@CIncludeInLibraryContextMenuHelper@@UAGKXZ.c)
 */

HRESULT __fastcall CIncludeInLibraryContextMenuHelper_CreateInstance(int a1, int a2, int a3, void **ppv)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v6; // edi
  int v7; // eax
  HRESULT v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-20h]
  _BYTE v12[12]; // [esp+Ch] [ebp-10h] BYREF
  int v13; // [esp+18h] [ebp-4h]

  LODWORD(v11) = 144;
  *ppv = 0;
  v13 = a1;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7 = v13;
  *v6 = &CIncludeInLibraryContextMenuHelper::`vftable';
  v6[33] = 1;
  v6[34] = v7;
  v6[35] = a2;
  v8 = QISearch(
         v6,
         &`CIncludeInLibraryContextMenuHelper::QueryInterface'::`2'::qit,
         &_GUID_c8730a0e_4d28_4813_b152_7f2d156ea908,
         ppv);
  CIncludeInLibraryContextMenuHelper::Release((CIncludeInLibraryContextMenuHelper *)v6);
  return v8;
}
