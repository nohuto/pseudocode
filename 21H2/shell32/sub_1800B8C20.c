/*
 * XREFs of sub_1800B8C20 @ 0x1800B8C20
 * Callers:
 *     sub_18006AC24 @ 0x18006AC24 (sub_18006AC24.c)
 *     sub_1800B5724 @ 0x1800B5724 (sub_1800B5724.c)
 *     sub_1800B5F98 @ 0x1800B5F98 (sub_1800B5F98.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_180510FD8 @ 0x180510FD8 (sub_180510FD8.c)
 *     sub_1805112AC @ 0x1805112AC (sub_1805112AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B8C20(_DWORD *a1)
{
  __int64 result; // rax
  void *v3; // rdi
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( a1[305] )
  {
    v4[0] = a1;
    v3 = a1 + 308;
    v4[1] = L"UEME_CTLSESSION";
    result = ((__int64 (__fastcall *)(_DWORD *, __int64, _QWORD *))off_1806FF1D0[0])(a1 + 308, 1612LL, v4);
    if ( (int)result >= 0 )
    {
      a1[711] |= 1u;
    }
    else
    {
      if ( (a1[711] & 1) == 0 )
      {
        memset(v3, 0, 0x64CuLL);
        a1[711] |= 3u;
      }
      result = 0LL;
    }
    a1[305] = 0;
  }
  return result;
}
