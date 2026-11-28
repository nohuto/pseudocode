/*
 * XREFs of ?SHBrowseForFolder2@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z @ 0x69ABC312
 * Callers:
 *     _SHBrowseForFolderA@4 @ 0x69ABE930 (_SHBrowseForFolderA@4.c)
 *     _SHBrowseForFolderW@4 @ 0x69ABEAE0 (_SHBrowseForFolderW@4.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CBrowseForFolder@@QAE@XZ @ 0x69ABBE57 (--0CBrowseForFolder@@QAE@XZ.c)
 *     ?DisplayDialog@CBrowseForFolder@@QAEPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z @ 0x69ABC12E (-DisplayDialog@CBrowseForFolder@@QAEPAU_ITEMIDLIST_ABSOLUTE@@PAUBFSF@@@Z.c)
 *     ?Release@CBrowseForFolder@@UAGKXZ @ 0x69ABC2E0 (-Release@CBrowseForFolder@@UAGKXZ.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__thiscall SHBrowseForFolder2(struct BFSF *this)
{
  struct _ITEMIDLIST_ABSOLUTE *v1; // edi
  HRESULT v2; // eax
  int v3; // ebx
  HANDLE ProcessHeap; // eax
  CBrowseForFolder *v5; // eax
  CBrowseForFolder *v6; // eax
  CBrowseForFolder *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-24h]
  _BYTE v11[16]; // [esp+Ch] [ebp-14h] BYREF
  struct BFSF *v12; // [esp+1Ch] [ebp-4h]

  v1 = 0;
  v12 = this;
  v2 = OleInitialize(0);
  LODWORD(v10) = 80;
  v3 = v2;
  ProcessHeap = GetProcessHeap();
  v5 = (CBrowseForFolder *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CBrowseForFolder::CBrowseForFolder(v5);
  v7 = v6;
  if ( v6 )
  {
    v1 = CBrowseForFolder::DisplayDialog(v6, v12);
    CBrowseForFolder::Release(v7);
  }
  if ( v3 >= 0 )
    OleUninitialize();
  return v1;
}
