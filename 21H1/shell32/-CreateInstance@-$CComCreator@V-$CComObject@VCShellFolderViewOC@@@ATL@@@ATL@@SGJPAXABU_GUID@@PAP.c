/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69C7ED95
 * Callers:
 *     _CShellFolderViewOC_CreateInstance@12 @ 0x69C828F0 (_CShellFolderViewOC_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0?$CComObject@VCShellFolderViewOC@@@ATL@@QAE@PAX@Z @ 0x69C7D2FF (--0-$CComObject@VCShellFolderViewOC@@@ATL@@QAE@PAX@Z.c)
 *     ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z @ 0x69C7D872 (--_G-$CComObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z.c)
 */

int __userpurge ATL::CComCreator<ATL::CComObject<CShellFolderViewOC>>::CreateInstance@<eax>(
        unsigned int a1@<edx>,
        int a2@<esi>,
        _DWORD *a3)
{
  int v4; // esi
  HANDLE ProcessHeap; // eax
  CShellFolderViewOC *v6; // eax
  int v7; // ecx
  CShellFolderViewOC *v8; // eax
  CShellFolderViewOC *v9; // ebx
  int v10; // ecx
  void *v11; // ecx
  SIZE_T v12; // [esp-Ch] [ebp-24h]
  _BYTE v13[16]; // [esp+4h] [ebp-14h] BYREF
  unsigned int v14; // [esp+14h] [ebp-4h]

  v14 = a1;
  if ( !a3 )
    return -2147467261;
  *a3 = 0;
  HIDWORD(v12) = a2;
  LODWORD(v12) = 184;
  v4 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v6 = (CShellFolderViewOC *)HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v8 = ATL::CComObject<CShellFolderViewOC>::CComObject<CShellFolderViewOC>(v6, v7);
  v9 = v8;
  if ( v8 )
  {
    v4 = (**(int (__thiscall ***)(_DWORD, CShellFolderViewOC *, unsigned int, _DWORD *))v8)(
           **(_DWORD **)v8,
           v8,
           v14,
           a3);
    if ( v4 )
      ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(v9, v10);
  }
  return v4;
}
