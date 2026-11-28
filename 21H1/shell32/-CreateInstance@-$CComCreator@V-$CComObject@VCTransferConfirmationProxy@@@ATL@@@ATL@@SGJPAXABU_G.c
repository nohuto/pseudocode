/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x69BA7E3A
 * Callers:
 *     _SHELL32_CTransferConfirmation_CreateInstance@12 @ 0x69AD45D0 (_SHELL32_CTransferConfirmation_CreateInstance@12.c)
 *     ?_ReportCopyError@@YGXPAUHWND__@@PBGJ@Z @ 0x69C5D7E5 (-_ReportCopyError@@YGXPAUHWND__@@PBGJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QAEPAXI@Z @ 0x69BA7882 (--_G-$CComObject@VCTransferConfirmationProxy@@@ATL@@QAEPAXI@Z.c)
 */

int __userpurge ATL::CComCreator<ATL::CComObject<CTransferConfirmationProxy>>::CreateInstance@<eax>(
        unsigned int a1@<edx>,
        int a2@<edi>,
        _DWORD *a3)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v5; // eax
  _DWORD *v6; // edi
  int v7; // ecx
  int v8; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-Ch] [ebp-24h]
  char v11[16]; // [esp+4h] [ebp-14h] BYREF
  unsigned int v12; // [esp+14h] [ebp-4h]

  v12 = a1;
  if ( !a3 )
    return -2147467261;
  HIDWORD(v10) = a2;
  LODWORD(v10) = 16;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v10);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5[2] = 0;
  v5[3] = 0;
  *v5 = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
  v5[1] = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
  _InterlockedIncrement(&dword_69D45354);
  v8 = (*(int (__thiscall **)(_DWORD, _DWORD *, unsigned int, _DWORD *))*v5)(*(_DWORD *)*v5, v5, v12, a3);
  if ( v8 )
    ATL::CComObject<CTransferConfirmationProxy>::`scalar deleting destructor'(v6, v7);
  return v8;
}
