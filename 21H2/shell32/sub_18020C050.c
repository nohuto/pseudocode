/*
 * XREFs of sub_18020C050 @ 0x18020C050
 * Callers:
 *     sub_1800D87AC @ 0x1800D87AC (sub_1800D87AC.c)
 *     sub_18020D9F0 @ 0x18020D9F0 (sub_18020D9F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020C050(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[4]; // [rsp+3Ch] [rbp-2Ch] BYREF

  *a4 = 0LL;
  v7 = -2147467259;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 168LL))(a1, a2, &v10) >= 0
    && v10 == 2
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
         a1,
         a2,
         0LL,
         &stru_180634838,
         &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 72LL))(v9, v11) >= 0 && (v11[0] & 1) != 0 )
    {
      v7 = 0;
      *a4 = v9;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return v7;
}
