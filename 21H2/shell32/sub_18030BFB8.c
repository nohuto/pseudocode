/*
 * XREFs of sub_18030BFB8 @ 0x18030BFB8
 * Callers:
 *     sub_18030C080 @ 0x18030C080 (sub_18030C080.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030BFB8(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = off_1805DBBB0;
  *(_QWORD *)(a1 + 16) = off_1805DBB38;
  *(_QWORD *)(a1 + 24) = off_1805DBB08;
  *(_QWORD *)(a1 + 32) = off_1805DBAE0;
  CoTaskMemFree(*(LPVOID *)(a1 + 128));
  v2 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180034C18((__int64 *)(a1 + 96));
  sub_180034C40((__int64 *)(a1 + 104));
  sub_180034C40((__int64 *)(a1 + 112));
  sub_180034C40((__int64 *)(a1 + 120));
  sub_180034C40((__int64 *)(a1 + 72));
  sub_180034C40((__int64 *)(a1 + 88));
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 8));
}
