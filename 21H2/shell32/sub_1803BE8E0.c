/*
 * XREFs of sub_1803BE8E0 @ 0x1803BE8E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B1BC @ 0x18029B1BC (sub_18029B1BC.c)
 */

__int64 __fastcall sub_1803BE8E0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _OWORD *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x38uLL);
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    v5[2] = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    sub_18029B1BC((__int64)v5);
    *(_QWORD *)v5 = off_1805E2E18;
    *((_QWORD *)v5 + 1) = off_1805D9AB8;
    *((_QWORD *)v5 + 2) = off_1805D9A98;
    *((_QWORD *)v5 + 3) = off_1805D9B58;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v5)(v5, a2, a3);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
