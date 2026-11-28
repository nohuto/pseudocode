/*
 * XREFs of sub_1801E5C80 @ 0x1801E5C80
 * Callers:
 *     sub_1801E6CF0 @ 0x1801E6CF0 (sub_1801E6CF0.c)
 * Callees:
 *     sub_180026240 @ 0x180026240 (sub_180026240.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5B00 @ 0x1801E5B00 (sub_1801E5B00.c)
 */

__int64 __fastcall sub_1801E5C80(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+38h] [rbp-40h] BYREF
  int v11; // [rsp+48h] [rbp-30h]

  memset(&pvar, 0, sizeof(pvar));
  v6 = sub_1801E5B00(a1, &pvar);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 88);
    v11 = 0;
    v10 = *(_OWORD *)&xmmword_180622258;
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v7 + 24LL))(v7, &v10);
    v6 = sub_180026240(&pvar, (__int64)&v10, a2, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v6;
}
