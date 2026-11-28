/*
 * XREFs of sub_18002BB34 @ 0x18002BB34
 * Callers:
 *     sub_18002BA50 @ 0x18002BA50 (sub_18002BA50.c)
 *     sub_1802F1194 @ 0x1802F1194 (sub_1802F1194.c)
 * Callees:
 *     sub_18002BD70 @ 0x18002BD70 (sub_18002BD70.c)
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_18002BE20 @ 0x18002BE20 (sub_18002BE20.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL __fastcall sub_18002BB34(__int64 a1)
{
  __int64 v2; // rax
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 v5; // rcx

  *(_QWORD *)a1 = off_1805BDE38;
  *(_QWORD *)(a1 + 8) = off_1805BDDF0;
  *(_QWORD *)(a1 + 16) = off_1805BDDB0;
  *(_QWORD *)(a1 + 24) = off_1805BDD90;
  *(_QWORD *)(a1 + 32) = off_1805BDD88;
  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 16) = 0LL;
    sub_18002BE20(*(LPVOID *)(a1 + 72));
  }
  v3 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 104);
  if ( v3 )
  {
    (**v3)(v3, 1LL);
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  v4 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 112);
  if ( v4 )
  {
    (**v4)(v4, 1LL);
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  LocalFree(*(HLOCAL *)(a1 + 168));
  sub_18002BDEC(a1 + 192);
  v5 = *(_QWORD *)(a1 + 184);
  *(_QWORD *)(a1 + 184) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  sub_180034C18(a1 + 176);
  sub_18002BD70(a1 + 56);
  *(_QWORD *)(a1 + 32) = &off_1805BDD40;
  return LocalFree(*(HLOCAL *)(a1 + 48));
}
