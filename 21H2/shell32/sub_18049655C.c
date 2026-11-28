/*
 * XREFs of sub_18049655C @ 0x18049655C
 * Callers:
 *     sub_1804984A0 @ 0x1804984A0 (sub_1804984A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802677B4 @ 0x1802677B4 (sub_1802677B4.c)
 *     sub_1804964A8 @ 0x1804964A8 (sub_1804964A8.c)
 */

__int64 __fastcall sub_18049655C(unsigned __int16 *a1, DWORD a2, __int64 a3)
{
  int v5; // edi
  __int64 v7; // rax
  _BYTE v8[24]; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-40h] BYREF

  *(_OWORD *)a3 = 0LL;
  pvar.bstrblobVal.pData = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v5 = 0;
  while ( 1 )
  {
    if ( !*a1 )
      return 2147647531LL;
    pvar.vt = 0;
    if ( (int)sub_1804964A8(a1, a2, &pvar) >= 0 )
      break;
    PropVariantClear(&pvar);
    ++v5;
    a1 = (unsigned __int16 *)((char *)a1 + *a1);
    if ( v5 >= 100 )
      return 2147647531LL;
  }
  v7 = sub_1802677B4((__int64)&pvar, (__int64)v8);
  *(_OWORD *)a3 = *(_OWORD *)v7;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(v7 + 16);
  PropVariantClear(&pvar);
  return 0LL;
}
