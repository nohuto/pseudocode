/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69B2E964
 * Callers:
 *     _CStartMenuPin_CreateInstance@12 @ 0x698E6FB0 (_CStartMenuPin_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0?$CComContainedObject@VCStartMenuPin@@@ATL@@QAE@PAX@Z @ 0x69B2E856 (--0-$CComContainedObject@VCStartMenuPin@@@ATL@@QAE@PAX@Z.c)
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QAEPAXI@Z @ 0x69B2E8A3 (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QAEPAXI@Z.c)
 */

int __userpurge ATL::CComCreator<ATL::CComAggObject<CStartMenuPin>>::CreateInstance@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        int a3@<edi>,
        _DWORD *a4)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v7; // eax
  _DWORD *v8; // edi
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
  LODWORD(v12) = 64;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, v12);
  v8 = v7;
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7[1] = 0;
  *v7 = &ATL::CComAggObject<CStartMenuPin>::`vftable';
  ATL::CComContainedObject<CStartMenuPin>::CComContainedObject<CStartMenuPin>((CStartMenuPin *)(v7 + 2), a2);
  _InterlockedIncrement(&dword_69D45354);
  v10 = (*(int (__thiscall **)(_DWORD, _DWORD *, unsigned int, _DWORD *))*v8)(*(_DWORD *)*v8, v8, v14, a4);
  if ( v10 )
    ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(v8, v9);
  return v10;
}
