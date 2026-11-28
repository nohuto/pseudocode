/*
 * XREFs of sub_18029F7D0 @ 0x18029F7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B1BC @ 0x18029B1BC (sub_18029B1BC.c)
 */

__int64 __fastcall sub_18029F7D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _OWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x38uLL);
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    v6[2] = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    sub_18029B1BC((__int64)v6);
    *(_QWORD *)v6 = off_1805D9B80;
    *((_QWORD *)v6 + 1) = off_1805D9AB8;
    *((_QWORD *)v6 + 2) = off_1805D9A98;
    *((_QWORD *)v6 + 3) = off_1805D9B58;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
