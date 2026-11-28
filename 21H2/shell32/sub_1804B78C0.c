/*
 * XREFs of sub_1804B78C0 @ 0x1804B78C0
 * Callers:
 *     sub_1804B7B78 @ 0x1804B7B78 (sub_1804B7B78.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B2CDC @ 0x1804B2CDC (sub_1804B2CDC.c)
 *     sub_1804B627C @ 0x1804B627C (sub_1804B627C.c)
 */

__int64 __fastcall sub_1804B78C0(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 QuadPart; // rdi
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-58h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  QuadPart = 0LL;
  v9 = sub_1804B627C(a1, a2, &pvar);
  if ( !v9 )
  {
    QuadPart = pvar.hVal.QuadPart;
LABEL_6:
    v11 = a2[1];
    if ( !v11 || *(_DWORD *)(v11 + 8) == 6 && *(_BYTE *)(v11 + 56) )
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 8) + 216LL))(
             *(_QWORD *)(a1 + 8),
             a4,
             a3,
             QuadPart);
    goto LABEL_10;
  }
  v10 = a2[2];
  if ( v10 )
    QuadPart = sub_1804B2CDC(v10, a4);
  if ( v9 >= 0 )
    goto LABEL_6;
LABEL_10:
  PropVariantClear(&pvar);
  return (unsigned int)v9;
}
