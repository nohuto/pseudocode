/*
 * XREFs of sub_1805504C0 @ 0x1805504C0
 * Callers:
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z_3 @ 0x1805505B0 (--_G__ExceptionPtr@@QEAAPEAXI@Z_3.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805504C0(__int64 a1)
{
  IUnknown *v2; // rcx

  *(_QWORD *)a1 = off_1805B7D48;
  *(_QWORD *)(a1 + 8) = off_1805B7D18;
  *(_QWORD *)(a1 + 16) = off_1805B7CF0;
  *(_QWORD *)(a1 + 32) = off_1805B7CD0;
  *(_QWORD *)(a1 + 40) = off_1805B7CC0;
  *(_QWORD *)(a1 + 80) = off_1805B7C90;
  sub_180034C40((__int64 *)(a1 + 120));
  sub_180034C40((__int64 *)(a1 + 112));
  sub_180034C40((__int64 *)(a1 + 104));
  sub_180034C18((__int64 *)(a1 + 152));
  CoTaskMemFree(*(LPVOID *)(a1 + 128));
  v2 = *(IUnknown **)(a1 + 136);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 136) + 16LL))(*(_QWORD *)(a1 + 136));
  }
  *(_QWORD *)(a1 + 80) = &off_1805C0928;
  sub_180034C18((__int64 *)(a1 + 88));
  *(_QWORD *)(a1 + 40) = &off_1805B8348;
  return sub_180034C18((__int64 *)(a1 + 72));
}
