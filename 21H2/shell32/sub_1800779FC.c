/*
 * XREFs of sub_1800779FC @ 0x1800779FC
 * Callers:
 *     sub_180077768 @ 0x180077768 (sub_180077768.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1800779FC(_QWORD *a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx

  *a1 = 0LL;
  v2 = sub_180114470(16LL, &unk_180704D38);
  v3 = (_QWORD *)v2;
  if ( v2 )
  {
    v4 = qword_180701B38;
    *(_OWORD *)v2 = 0LL;
    *(_DWORD *)(v2 + 12) = 1;
    *(_QWORD *)v2 = &off_1805BD500;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *v3 = &off_1805BD4D8;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
