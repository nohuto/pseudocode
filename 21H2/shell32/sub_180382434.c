/*
 * XREFs of sub_180382434 @ 0x180382434
 * Callers:
 *     sub_180382750 @ 0x180382750 (sub_180382750.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180381A24 @ 0x180381A24 (sub_180381A24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180382434(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_1800B8AC0(0x58uLL);
  if ( v5 )
    v6 = sub_180381A24(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v6)(v6, &stru_180634200, a2);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  return v4;
}
