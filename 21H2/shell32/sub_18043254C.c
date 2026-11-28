/*
 * XREFs of sub_18043254C @ 0x18043254C
 * Callers:
 *     sub_180432BB8 @ 0x180432BB8 (sub_180432BB8.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180431F08 @ 0x180431F08 (sub_180431F08.c)
 *     sub_180432660 @ 0x180432660 (sub_180432660.c)
 */

__int64 __fastcall sub_18043254C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-39h]
  __int64 v11; // [rsp+30h] [rbp-29h]
  __int128 v12; // [rsp+38h] [rbp-21h] BYREF
  __int64 v13; // [rsp+48h] [rbp-11h]
  LPVOID pv; // [rsp+50h] [rbp-9h] BYREF
  int v15; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v16[24]; // [rsp+60h] [rbp+7h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a4 + 24LL))(a4, v16);
  if ( v8 >= 0 )
  {
    if ( (unsigned int)sub_1800B2248((__int64)&rpkey, (__int64)v16) )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 0LL, &pv);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 72LL))(a4, &v15);
        v13 = v11;
        LOWORD(v10) = 31;
        *((_QWORD *)&v10 + 1) = pv;
        v12 = v10;
        v8 = sub_180431F08(a1, (__int64)v16, &v12, v15);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return (unsigned int)sub_180432660(a1, a3, a4, 0LL);
    }
  }
  return (unsigned int)v8;
}
