/*
 * XREFs of sub_1803E45EC @ 0x1803E45EC
 * Callers:
 *     sub_1803E4730 @ 0x1803E4730 (sub_1803E4730.c)
 * Callees:
 *     sub_1800119CC @ 0x1800119CC (sub_1800119CC.c)
 *     sub_180014434 @ 0x180014434 (sub_180014434.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E7B40 @ 0x1803E7B40 (sub_1803E7B40.c)
 */

__int64 (__fastcall **__fastcall sub_1803E45EC(__int64 a1))()
{
  __int64 v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = off_1805E4B70;
  *(_QWORD *)(a1 + 32) = off_1805E4BC0;
  *(_QWORD *)(a1 + 40) = off_1805E4BA0;
  *(_QWORD *)(a1 + 48) = off_1805E4A60;
  *(_QWORD *)(a1 + 56) = off_1805E4A30;
  *(_QWORD *)(a1 + 64) = off_1805E4AC0;
  *(_QWORD *)(a1 + 72) = off_1805E4A88;
  *(_QWORD *)(a1 + 80) = off_1805E4C80;
  *(_QWORD *)(a1 + 88) = off_1805E4C60;
  sub_1803E7B40();
  sub_180014434((void **)(a1 + 152));
  v2 = *(_QWORD *)(a1 + 160);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *(_QWORD *)(a1 + 168) = 0LL;
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  sub_1800119CC(a1 + 192);
  if ( *(_QWORD *)(a1 + 152) )
    sub_180014434((void **)(a1 + 152));
  result = off_1805BFF60;
  *(_QWORD *)a1 = off_1805BFF60;
  return result;
}
