/*
 * XREFs of sub_180537108 @ 0x180537108
 * Callers:
 *     sub_180222148 @ 0x180222148 (sub_180222148.c)
 *     sub_1803E70F4 @ 0x1803E70F4 (sub_1803E70F4.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180534ACC @ 0x180534ACC (sub_180534ACC.c)
 *     sub_180535B8C @ 0x180535B8C (sub_180535B8C.c)
 */

__int64 __fastcall sub_180537108(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  LPVOID v6; // rax
  __int64 v7; // rbx
  int v8; // edi

  *a4 = 0LL;
  v6 = sub_180114470(0x100uLL);
  if ( v6 )
    v7 = sub_180534ACC((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = sub_180535B8C(v7, a1);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &stru_18061F440, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
