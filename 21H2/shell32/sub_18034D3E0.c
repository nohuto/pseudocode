/*
 * XREFs of sub_18034D3E0 @ 0x18034D3E0
 * Callers:
 *     sub_18034F0A8 @ 0x18034F0A8 (sub_18034F0A8.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18034D3E0(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx

  *a1 = 0LL;
  v2 = sub_180114470(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0LL;
    v4 = qword_180701B38;
    *v2 = off_1805D92B8;
    *v2 = &off_1805E0010;
    *((_DWORD *)v2 + 3) = 1;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *v3 = &off_1805CBAB8;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
