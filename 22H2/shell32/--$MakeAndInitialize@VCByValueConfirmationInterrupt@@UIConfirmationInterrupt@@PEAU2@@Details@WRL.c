/*
 * XREFs of ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x18040968C
 * Callers:
 *     SHCreateByValueOperationInterrupt @ 0x180411054 (SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionSink@@@Z @ 0x180206094 (-Attach@-$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollect.c)
 *     ??0CByValueConfirmationInterrupt@@QEAA@XZ @ 0x180409C38 (--0CByValueConfirmationInterrupt@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x18040C6E0 (-RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueConfirmationInterrupt,IConfirmationInterrupt,IConfirmationInterrupt *>(
        _QWORD *a1,
        struct IConfirmationInterrupt **a2)
{
  CByValueConfirmationInterrupt *v4; // rax
  int v5; // edi
  CByValueConfirmationInterrupt *v6; // rax
  struct IConfirmationInterrupt *v7; // rdx
  CByValueConfirmationInterrupt *v8; // rbx
  CByValueConfirmationInterrupt *v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v4 = (CByValueConfirmationInterrupt *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CByValueConfirmationInterrupt::CByValueConfirmationInterrupt(v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CObservableItemCollectionSink>::Attach((__int64 *)&v10, (__int64)v6);
    v11 = 0LL;
    v7 = *a2;
    v8 = v10;
    v5 = CByValueConfirmationInterrupt::RuntimeClassInitialize(v10, v7);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(CByValueConfirmationInterrupt *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4,
             a1);
    if ( v8 )
      (*(void (__fastcall **)(CByValueConfirmationInterrupt *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
