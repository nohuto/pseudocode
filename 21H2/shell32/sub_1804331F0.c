/*
 * XREFs of sub_1804331F0 @ 0x1804331F0
 * Callers:
 *     sub_1804333D0 @ 0x1804333D0 (sub_1804333D0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180434C58 @ 0x180434C58 (sub_180434C58.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804331F0(__int64 a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)a1 = &off_1805B1BC0;
  *(_QWORD *)(a1 + 200) = off_1805B1BA8;
  *(_QWORD *)(a1 + 208) = off_1805B1B80;
  *(_QWORD *)(a1 + 224) = off_1805B1B48;
  *(_QWORD *)(a1 + 232) = off_1805B1B10;
  *(_QWORD *)(a1 + 240) = off_1805B1AE0;
  *(_QWORD *)(a1 + 248) = off_1805B1AC0;
  v2 = (__int64 *)(a1 + 280);
  v3 = *(_QWORD *)(a1 + 280);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
  sub_180434C58(a1);
  CoTaskMemFree(*(LPVOID *)(a1 + 328));
  sub_1800056F0(v2);
  sub_1800F0414((DirectUI::Element *)a1);
}
