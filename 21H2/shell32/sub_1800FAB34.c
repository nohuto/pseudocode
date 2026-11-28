/*
 * XREFs of sub_1800FAB34 @ 0x1800FAB34
 * Callers:
 *     sub_1800FAAE0 @ 0x1800FAAE0 (sub_1800FAAE0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FAB34(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = sub_1800B8AC0(0x28uLL);
  v4 = v3;
  if ( v3 )
  {
    v3[1] = 0LL;
    *((_DWORD *)v3 + 8) = 0;
    *((_DWORD *)v3 + 6) = 1;
    *v3 = off_1805C27A0;
    v3[2] = off_1805C2768;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v4)(v4, &stru_180622B88, a2);
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
