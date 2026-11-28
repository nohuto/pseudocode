/*
 * XREFs of sub_1800159D0 @ 0x1800159D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015A60 @ 0x180015A60 (sub_180015A60.c)
 *     sub_180026240 @ 0x180026240 (sub_180026240.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800159D0(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rax
  unsigned int v5; // edi
  __int64 v7; // rcx
  LARGE_INTEGER v8; // rax
  PROPVARIANT pvarSrc; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+38h] [rbp-40h] BYREF
  int v11; // [rsp+48h] [rbp-30h]

  *a3 = 0LL;
  v3 = *a2 - 0x4E1710667AF7F355LL;
  v5 = -2147467262;
  if ( *a2 == 0x4E1710667AF7F355LL )
    v3 = a2[1] + 0x2D63F6D001E60D4FLL;
  if ( !v3 && a1[46] && !(unsigned int)sub_180015A60(a1 + 9) )
  {
    v7 = a1[11];
    v11 = 0;
    v10 = *(_OWORD *)&xmmword_180622258;
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v7 + 24LL))(v7, &v10);
    v8 = (LARGE_INTEGER)a1[45];
    memset(&pvarSrc, 0, sizeof(pvarSrc));
    if ( v8.QuadPart )
      pvarSrc.vt = 31;
    pvarSrc.hVal = v8;
    return (unsigned int)sub_180026240(&pvarSrc);
  }
  return v5;
}
