/*
 * XREFs of sub_180239D08 @ 0x180239D08
 * Callers:
 *     sub_180238D30 @ 0x180238D30 (sub_180238D30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180239D08(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v4; // ebx
  LONG lVal; // esi
  int v7; // edi
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  VARIANTARG pvarg; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0;
  *a4 = 0;
  lVal = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 136LL))(a2, a3, &v9);
  if ( v7 >= 0 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    v7 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *, _BYTE *))(*(_QWORD *)v9 + 88LL))(v9, &pvarg, v11);
    if ( pvarg.vt == 19 || pvarg.vt == 3 )
      lVal = pvarg.lVal;
    else
      v7 = -2147352571;
    VariantClear(&pvarg);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v7 >= 0 )
    {
      LOBYTE(v4) = lVal != 0;
      *a4 = v4;
    }
  }
  return (unsigned int)v7;
}
