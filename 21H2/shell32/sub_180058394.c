/*
 * XREFs of sub_180058394 @ 0x180058394
 * Callers:
 *     sub_180050CB0 @ 0x180050CB0 (sub_180050CB0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800CD260 @ 0x1800CD260 (sub_1800CD260.c)
 *     sub_1800CE5F8 @ 0x1800CE5F8 (sub_1800CE5F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180058394(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // r15
  __int64 v4; // rdi
  int v5; // edx
  int v6; // ecx
  bool v7; // al
  unsigned int v8; // r14d
  __int64 v9; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+58h] [rbp-B0h]
  __int64 v11; // [rsp+60h] [rbp-A8h]
  WCHAR v12[80]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = sub_1800CD260(a1, 0LL);
  if ( v1 >= 0 )
  {
    sub_18005844C(&stru_1807024C0);
    if ( *(&pv + 1) == (LPVOID)1 )
    {
      v3 = *(_QWORD *)pv;
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      sub_180055200((__int64)&v9);
      v4 = -1LL;
      v10 = -1LL;
      v11 = -1LL;
      v1 = sub_1800CE5F8(v12, &v9);
      v7 = 1;
      if ( v1 < 0 )
      {
        v8 = 0;
        do
        {
          if ( v8 >= 2 )
            break;
          v7 = CompareStringOrdinal(&v12[39 * v8], -1, (LPCWCH)(78LL * (int)v8 + v3 + 520), -1, 1) == 2;
          ++v8;
        }
        while ( v7 );
      }
      if ( v1 == -2147024894 )
        v1 = 0;
      if ( v1 >= 0 && !v7 )
      {
        do
          ++v4;
        while ( *(_WORD *)(v3 + 2 * v4) );
        v1 = sub_180086AE0(v6, v5, v3, v4);
      }
      sub_180055200((__int64)&v9);
    }
    LeaveCriticalSection(&stru_1807024C0);
  }
  return (unsigned int)v1;
}
