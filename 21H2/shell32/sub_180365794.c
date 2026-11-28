/*
 * XREFs of sub_180365794 @ 0x180365794
 * Callers:
 *     sub_180367890 @ 0x180367890 (sub_180367890.c)
 *     sub_18041D550 @ 0x18041D550 (sub_18041D550.c)
 *     sub_18041EE90 @ 0x18041EE90 (sub_18041EE90.c)
 *     sub_180427E78 @ 0x180427E78 (sub_180427E78.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180365794(__int64 a1, __int64 a2)
{
  int v2; // ebx
  unsigned int v4; // esi
  _BYTE v7[24]; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0;
  v4 = 0;
  do
  {
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v4, v7) )
      break;
    ++v4;
    v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, v7, &pvar);
    if ( v2 < 0 )
      break;
    v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)a1 + 48LL))(a1, v7, &pvar);
    PropVariantClear(&pvar);
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
