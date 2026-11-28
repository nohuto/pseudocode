/*
 * XREFs of sub_1802C1F80 @ 0x1802C1F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C1F80(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  char v7; // bl
  __int64 v8; // rax
  HRESULT Service; // eax
  __int64 v10; // rdi
  void (__fastcall *v11)(__int64, const IID *, IUnknown **); // rbx
  unsigned int v12; // edi
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h]

  v7 = 0;
  v15 = 0;
  v8 = 0x4CD8B071BAFA21D8LL - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&a2->Data1 == 0x4CD8B071BAFA21D8LL )
    v8 = 0xD357E50312343E85uLL - *(_QWORD *)a2->Data4;
  if ( v8 )
  {
    v10 = a1 + 8;
    punk = 0LL;
    v15 = 4;
    v11 = *(void (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)(a1 + 8) + 32LL);
    sub_18001757C((__int64 *)&punk);
    v11(v10, &iid, &punk);
    v7 = 3;
    Service = IUnknown_QueryService(punk, a2, a3, a4);
  }
  else
  {
    Service = (**(__int64 (__fastcall ***)(__int64, const IID *, void **))(a1 - 16))(a1 - 16, a3, a4);
  }
  v12 = Service;
  if ( (v7 & 1) != 0 )
    sub_18001757C((__int64 *)&punk);
  return v12;
}
