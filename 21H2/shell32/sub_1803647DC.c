/*
 * XREFs of sub_1803647DC @ 0x1803647DC
 * Callers:
 *     sub_18036486C @ 0x18036486C (sub_18036486C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803647DC(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  int v5; // ecx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 72LL))(a1, &v6);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    if ( (v6 & 0x40) != 0 )
    {
      v5 = 16;
    }
    else if ( (v6 & 0x80u) == 0 )
    {
      v5 = (v6 & 0x100) != 0 ? 128 : 256;
    }
    *a2 |= v5;
  }
  return result;
}
