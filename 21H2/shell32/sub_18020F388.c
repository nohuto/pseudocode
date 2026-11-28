/*
 * XREFs of sub_18020F388 @ 0x18020F388
 * Callers:
 *     sub_18020DFC0 @ 0x18020DFC0 (sub_18020DFC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020F388(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[20]; // [rsp+28h] [rbp-30h] BYREF
  int v6; // [rsp+3Ch] [rbp-1Ch]

  v1 = 1;
  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, &stru_180622208, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v4 + 32LL))(v4, 0LL, v5) >= 0 )
    {
      LOBYTE(v2) = v6 == 1;
      v1 = v2;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
