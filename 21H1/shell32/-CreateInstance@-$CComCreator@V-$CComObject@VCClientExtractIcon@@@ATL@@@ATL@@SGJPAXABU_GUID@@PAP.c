/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69BAC5BB
 * Callers:
 *     _CClientExtractIcon_CreateInstance@12 @ 0x69BACF30 (_CClientExtractIcon_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0?$CComObject@VCClientExtractIcon@@@ATL@@QAE@PAX@Z @ 0x69BAC246 (--0-$CComObject@VCClientExtractIcon@@@ATL@@QAE@PAX@Z.c)
 *     ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QAEPAXI@Z @ 0x69BAC325 (--_G-$CComObject@VCClientExtractIcon@@@ATL@@QAEPAXI@Z.c)
 */

int __userpurge ATL::CComCreator<ATL::CComObject<CClientExtractIcon>>::CreateInstance@<eax>(
        unsigned int a1@<edx>,
        int a2@<esi>,
        _DWORD *a3)
{
  int v4; // esi
  HANDLE ProcessHeap; // eax
  _DWORD *v6; // eax
  int v7; // ecx
  _DWORD *v8; // eax
  _DWORD *v9; // ebx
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
  LODWORD(v12) = 76;
  v4 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v8 = ATL::CComObject<CClientExtractIcon>::CComObject<CClientExtractIcon>(v6, v7);
  v9 = v8;
  if ( v8 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD *, unsigned int, _DWORD *))*v8)(*(_DWORD *)*v8, v8, v14, a3);
    if ( v4 )
      ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(v9, v10);
  }
  return v4;
}
