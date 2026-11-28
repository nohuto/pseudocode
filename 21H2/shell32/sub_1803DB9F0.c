/*
 * XREFs of sub_1803DB9F0 @ 0x1803DB9F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803DCD40 @ 0x1803DCD40 (sub_1803DCD40.c)
 */

__int64 __fastcall sub_1803DB9F0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int i; // ebx
  _BYTE v8[200]; // [rsp+30h] [rbp-1C8h] BYREF
  _BYTE v9[216]; // [rsp+F8h] [rbp-100h] BYREF

  if ( (*(_BYTE *)(a1 + 136) & 3) == 0 )
    return 2147680261LL;
  result = 0LL;
  for ( i = 0; i < a2; ++i )
  {
    if ( (int)result < 0 )
      break;
    result = sub_1803DCD40(a1, a3 + 16LL * i, v8);
    if ( (_DWORD)result == 1 )
      result = 2147680343LL;
    if ( (int)result >= 0 )
      result = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _BYTE *, __int64, _QWORD))(**(_QWORD **)(a1 + 152) + 80LL))(
                 *(_QWORD *)(a1 + 152),
                 v8,
                 v9,
                 1LL,
                 0LL);
  }
  return result;
}
