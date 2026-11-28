/*
 * XREFs of sub_1802A5178 @ 0x1802A5178
 * Callers:
 *     sub_1802A5560 @ 0x1802A5560 (sub_1802A5560.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A5140 @ 0x1802A5140 (sub_1802A5140.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A5178(char *a1, IStream *a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = sub_1802A5140((__int64)a1, 0);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v4 = (***((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))a1 + 7))(
           *((_QWORD *)a1 + 7),
           &stru_180623778,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v6 + 40LL))(v6, a2);
      if ( v4 >= 0 )
      {
        v4 = IStream_Read(a2, a1 + 28, 4u);
        if ( v4 >= 0 )
          v4 = IStream_Read(a2, a1 + 48, 4u);
      }
    }
    sub_1800056F0(&v6);
  }
  return (unsigned int)v4;
}
