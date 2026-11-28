/*
 * XREFs of sub_180016314 @ 0x180016314
 * Callers:
 *     sub_1800161C0 @ 0x1800161C0 (sub_1800161C0.c)
 * Callees:
 *     sub_1800163E8 @ 0x1800163E8 (sub_1800163E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18044036C @ 0x18044036C (sub_18044036C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180016314(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // r14d
  int v6; // edi
  __int64 v8; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = -2147467259;
  v5 = *(_DWORD *)(a1 + 56);
  v6 = 0;
  if ( v5 )
  {
    memset(&pvar, 0, sizeof(pvar));
    sub_18044036C(a1, &pvar);
    LOBYTE(v6) = v5 != 1;
    v4 = sub_1800163E8(v8, (unsigned int)(v6 + 38210), *(unsigned int *)(a1 + 56), &pvar, a2);
    PropVariantClear(&pvar);
  }
  return v4;
}
