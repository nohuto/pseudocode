/*
 * XREFs of sub_18033D768 @ 0x18033D768
 * Callers:
 *     sub_18033CF50 @ 0x18033CF50 (sub_18033CF50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033D768(__int64 a1, __int64 a2, int *a3)
{
  __int64 v5; // rbx
  unsigned int v6; // edi
  int v7; // eax
  _WORD v9[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v10[4]; // [rsp+34h] [rbp-24h] BYREF

  *a3 = 0;
  v5 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v9, 2LL, v10);
  if ( !v6 )
  {
    if ( v9[0] == 65534 )
    {
      v6 = -2147024809;
    }
    else
    {
      if ( v9[0] == 65279 )
      {
        v5 = 2LL;
        v7 = 1;
      }
      else
      {
        v7 = 0;
      }
      *a3 = v7;
      v6 = 0;
    }
  }
  (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, v5, 0LL, 0LL);
  return v6;
}
