/*
 * XREFs of sub_1802570C0 @ 0x1802570C0
 * Callers:
 *     sub_180259740 @ 0x180259740 (sub_180259740.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180258360 @ 0x180258360 (sub_180258360.c)
 */

__int64 __fastcall sub_1802570C0(__int64 *a1)
{
  unsigned int v1; // edi
  LPVOID v3; // rax
  __int64 v4; // rbx
  _DWORD *v5; // rcx

  v1 = 0;
  *a1 = 0LL;
  v3 = sub_180114470(0x10uLL);
  v4 = (__int64)v3;
  if ( v3 )
  {
    sub_180258360(v3);
    *(_QWORD *)v4 = &off_1805C98C0;
    *a1 = 0LL;
    if ( sub_1800981D0(&iid, &iid) || sub_1800981D0(v5, dword_180653950) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v1 = -2147467262;
    }
    sub_18005FD40(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
