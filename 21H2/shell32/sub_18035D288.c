/*
 * XREFs of sub_18035D288 @ 0x18035D288
 * Callers:
 *     sub_18035D364 @ 0x18035D364 (sub_18035D364.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18035D288(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805E0DD0;
  *(_QWORD *)(a1 + 8) = off_1805E0D90;
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  v2 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180034C40((__int64 *)(a1 + 120));
  sub_180035558((__int64 *)(a1 + 168));
  v3 = *(void **)(a1 + 160);
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  sub_180018090((__int64 *)(a1 + 152));
  *(_QWORD *)(a1 + 8) = &off_1805BA080;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
}
