/*
 * XREFs of sub_1804F4F34 @ 0x1804F4F34
 * Callers:
 *     sub_1804F4FF4 @ 0x1804F4FF4 (sub_1804F4FF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F4F34(BSTR *a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  UINT v6; // eax
  UINT v7; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v8[4]; // [rsp+34h] [rbp-14h] BYREF

  v2 = 0;
  if ( !a2 )
    return 2147942487LL;
  if ( *a1 )
    v6 = SysStringByteLen(*a1) + 2;
  else
    v6 = 0;
  v7 = v6;
  result = (*(__int64 (__fastcall **)(__int64, UINT *, __int64, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, &v7, 4LL, v8);
  if ( (int)result >= 0 )
  {
    if ( v7 )
      return (*(unsigned int (__fastcall **)(__int64, BSTR, _QWORD, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, *a1, v7, v8);
    return v2;
  }
  return result;
}
