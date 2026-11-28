/*
 * XREFs of sub_1800D0CB0 @ 0x1800D0CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D0D80 @ 0x1800D0D80 (sub_1800D0D80.c)
 *     sub_1800D0DD8 @ 0x1800D0DD8 (sub_1800D0DD8.c)
 *     sub_1800D1E64 @ 0x1800D1E64 (sub_1800D1E64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D0CB0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int DriveNumberW; // eax
  volatile signed __int32 *v6; // rbx
  LPVOID v8[2]; // [rsp+40h] [rbp-248h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-228h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BE30, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    v8[0] = sub_1800B8AC0(0x58uLL);
    if ( v8[0] )
    {
      DriveNumberW = PathGetDriveNumberW(Buffer);
      v6 = (volatile signed __int32 *)sub_1800D1E64(v8[0], DriveNumberW);
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      if ( (unsigned int)sub_1800D0DD8(v6, 0LL) != 10 )
      {
        _InterlockedIncrement(v6 + 2);
        if ( !(unsigned int)SHCORE_162(sub_18025D340, v6, 0LL, 0LL, 0LL, 0LL, 0) )
          sub_1800D0D80((LPVOID)v6);
      }
      sub_1800D0D80((LPVOID)v6);
    }
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v3, &stru_18064A340, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
