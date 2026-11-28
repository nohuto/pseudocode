/*
 * XREFs of sub_1802F410C @ 0x1802F410C
 * Callers:
 *     sub_1802F44F0 @ 0x1802F44F0 (sub_1802F44F0.c)
 * Callees:
 *     sub_18010CAC4 @ 0x18010CAC4 (sub_18010CAC4.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F410C(_QWORD *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = sub_180114470(0x10uLL);
  v3 = (__int64)v2;
  if ( v2 )
  {
    sub_18010CAC4((__int64)v2);
    *(_QWORD *)v3 = &off_1805CA630;
    v4 = sub_18010B850(v3, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
