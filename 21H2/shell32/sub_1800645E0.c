/*
 * XREFs of sub_1800645E0 @ 0x1800645E0
 * Callers:
 *     sub_180064550 @ 0x180064550 (sub_180064550.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800645E0(_QWORD *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rbx
  __int64 v4; // rcx
  unsigned int v5; // edi

  *a1 = 0LL;
  v2 = sub_180114470(24LL, &unk_180704D38);
  v3 = (_DWORD *)v2;
  if ( v2 )
  {
    v4 = qword_180701B38;
    *(_DWORD *)(v2 + 12) = 1;
    *(_QWORD *)v2 = &off_1805B6AC0;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v3[4] = 0;
    v3[5] = 0;
    *(_QWORD *)v3 = &off_1805B6A70;
    v5 = ((__int64 (__fastcall *)(_DWORD *, const IID *, _QWORD *))sub_180064A90)(v3, &iid, a1);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
