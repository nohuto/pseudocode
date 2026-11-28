/*
 * XREFs of sub_1803A9D98 @ 0x1803A9D98
 * Callers:
 *     sub_1803A9F10 @ 0x1803A9F10 (sub_1803A9F10.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1803A9D98(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx

  *a1 = 0LL;
  v2 = sub_180114470(0x20uLL);
  v3 = v2;
  if ( v2 )
  {
    v4 = qword_180701B38;
    *(_OWORD *)v2 = 0LL;
    *((_OWORD *)v2 + 1) = 0LL;
    *((_DWORD *)v2 + 7) = 1;
    *v2 = &off_1805E2668;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *v3 = &off_1805CC060;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
