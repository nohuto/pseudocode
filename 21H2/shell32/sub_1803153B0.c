/*
 * XREFs of sub_1803153B0 @ 0x1803153B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026240 @ 0x180026240 (sub_180026240.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180314440 @ 0x180314440 (sub_180314440.c)
 */

__int64 __fastcall sub_1803153B0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+30h] [rbp-28h]

  sub_180314440(a1);
  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *a2 - 0x4E1710667AF7F355LL;
  if ( *a2 == 0x4E1710667AF7F355LL )
    v7 = a2[1] + 0x2D63F6D001E60D4FLL;
  if ( !v7 )
  {
    v8 = *(_QWORD *)(a1 + 88);
    v11 = 0;
    v10 = *(_OWORD *)&xmmword_180622258;
    if ( v8 )
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 24LL))(v8, &v10);
    return (unsigned int)sub_180026240((PROPVARIANT *)(a1 + 328), (__int64)&v10, (__int64)a2, (__int64)a3);
  }
  return v6;
}
