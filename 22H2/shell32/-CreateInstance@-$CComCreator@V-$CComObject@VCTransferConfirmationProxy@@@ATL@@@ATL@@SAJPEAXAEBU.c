/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1803D6940
 * Callers:
 *     SHELL32_CTransferConfirmation_CreateInstance @ 0x1802CAB50 (SHELL32_CTransferConfirmation_CreateInstance.c)
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z @ 0x1804C6130 (-_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z @ 0x1803D6174 (--_G-$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTransferConfirmationProxy>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v6; // esi
  _DWORD *v7; // rax
  _DWORD *v8; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = operator new(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 1) = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
    v7[4] = 0;
    v7[6] = 0;
    *(_QWORD *)v7 = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
    *((_QWORD *)v7 + 1) = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
    _InterlockedIncrement(&dword_1807021C8);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v8)(v8, a2, a3);
    if ( v6 )
      ATL::CComObject<CTransferConfirmationProxy>::`scalar deleting destructor'(v8);
  }
  return v6;
}
