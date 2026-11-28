/*
 * XREFs of ?_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ @ 0x180133790
 * Callers:
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x1804610D4 (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFSTransfer::_InitializeZoneIdentifierInterfaces(CFSTransfer *this)
{
  LPVOID *ppv; // rbx
  __int64 v3; // rcx
  LPVOID v4; // rsi
  __int64 v5; // rcx
  void (__fastcall **v6)(LPVOID, GUID *, char *); // rax
  void (__fastcall *v7)(LPVOID, GUID *, char *); // rbp

  ppv = (LPVOID *)((char *)this + 160);
  v3 = *((_QWORD *)this + 20);
  *ppv = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( CoCreateInstance(&CLSID_PersistentZoneIdentifier, 0LL, 1u, &GUID_cd45f185_1b21_48e2_967b_ead743a8914e, ppv) >= 0 )
  {
    v4 = *ppv;
    v5 = *((_QWORD *)this + 19);
    v6 = *(void (__fastcall ***)(LPVOID, GUID *, char *))*ppv;
    *((_QWORD *)this + 19) = 0LL;
    v7 = *v6;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    v7(v4, &GUID_0000010b_0000_0000_c000_000000000046, (char *)this + 152);
  }
}
