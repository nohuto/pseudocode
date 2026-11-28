/*
 * XREFs of sub_180319F4C @ 0x180319F4C
 * Callers:
 *     sub_18031A210 @ 0x18031A210 (sub_18031A210.c)
 * Callees:
 *     sub_1800AA39C @ 0x1800AA39C (sub_1800AA39C.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803199C8 @ 0x1803199C8 (sub_1803199C8.c)
 */

__int64 __fastcall sub_180319F4C(__int64 a1, char *a2, __int128 *a3, const OLECHAR *a4, _QWORD *a5)
{
  int v9; // edi
  LPVOID v10; // rax
  BSTR *v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = sub_1800B8AC0(0x70uLL);
  if ( v10 )
    v11 = (BSTR *)sub_1803199C8((__int64)v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = sub_1800AA39C(a4, v11 + 12);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(BSTR *, const IID *, _QWORD *))*v11)(v11, &stru_180634200, a5);
    (*((void (__fastcall **)(BSTR *))*v11 + 2))(v11);
  }
  return (unsigned int)v9;
}
