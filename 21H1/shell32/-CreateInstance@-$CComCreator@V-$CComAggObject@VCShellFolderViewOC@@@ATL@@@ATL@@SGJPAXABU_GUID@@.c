/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69C7ED00
 * Callers:
 *     _CShellFolderViewOC_CreateInstance@12 @ 0x69C828F0 (_CShellFolderViewOC_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0?$CComContainedObject@VCShellFolderViewOC@@@ATL@@QAE@PAX@Z @ 0x69C7D26C (--0-$CComContainedObject@VCShellFolderViewOC@@@ATL@@QAE@PAX@Z.c)
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z @ 0x69C7D7C8 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QAEPAXI@Z.c)
 */

int __userpurge ATL::CComCreator<ATL::CComAggObject<CShellFolderViewOC>>::CreateInstance@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        int a3@<edi>,
        _DWORD *a4)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v7; // eax
  _DWORD **v8; // edi
  int v9; // ecx
  int v10; // esi
  void *v11; // ecx
  SIZE_T v12; // [esp-8h] [ebp-24h]
  _BYTE v13[16]; // [esp+8h] [ebp-14h] BYREF
  unsigned int v14; // [esp+18h] [ebp-4h]

  v14 = a1;
  if ( !a4 )
    return -2147467261;
  *a4 = 0;
  HIDWORD(v12) = a3;
  LODWORD(v12) = 192;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, v12);
  v8 = (_DWORD **)v7;
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7[1] = 0;
  *v7 = &ATL::CComAggObject<CShellFolderViewOC>::`vftable';
  ATL::CComContainedObject<CShellFolderViewOC>::CComContainedObject<CShellFolderViewOC>(
    (CShellFolderViewOC *)(v7 + 2),
    a2);
  _InterlockedIncrement(&dword_69D45354);
  v10 = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, _DWORD *))**v8)(**v8, v8, v14, a4);
  if ( v10 )
    ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(v8, v9);
  return v10;
}
