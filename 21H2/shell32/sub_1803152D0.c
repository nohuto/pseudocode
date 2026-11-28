/*
 * XREFs of sub_1803152D0 @ 0x1803152D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026240 @ 0x180026240 (sub_180026240.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803152D0(LARGE_INTEGER *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v6; // edx
  __int64 v7; // rax
  LARGE_INTEGER v8; // rcx
  LARGE_INTEGER v9; // rax
  PROPVARIANT pvarSrc; // [rsp+20h] [rbp-58h] BYREF
  __int128 v12; // [rsp+38h] [rbp-40h] BYREF
  int v13; // [rsp+48h] [rbp-30h]

  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *a2 - 0x4E1710667AF7F355LL;
  if ( *a2 == 0x4E1710667AF7F355LL )
    v7 = a2[1] + 0x2D63F6D001E60D4FLL;
  if ( !v7 )
  {
    v8 = a1[11];
    v13 = 0;
    v12 = *(_OWORD *)&xmmword_180622258;
    if ( v8.QuadPart )
      (*(void (__fastcall **)(LARGE_INTEGER, __int128 *))(*(_QWORD *)v8.QuadPart + 24LL))(v8, &v12);
    v9 = a1[43];
    memset(&pvarSrc, 0, sizeof(pvarSrc));
    if ( v9.QuadPart )
      pvarSrc.vt = 31;
    pvarSrc.hVal = v9;
    return (unsigned int)sub_180026240(&pvarSrc, (__int64)&v12, (__int64)a2, (__int64)a3);
  }
  return v6;
}
