/*
 * XREFs of sub_1804C1690 @ 0x1804C1690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180120744 @ 0x180120744 (sub_180120744.c)
 *     sub_1803C6E64 @ 0x1803C6E64 (sub_1803C6E64.c)
 *     sub_1803C95E0 @ 0x1803C95E0 (sub_1803C95E0.c)
 *     sub_1803CA690 @ 0x1803CA690 (sub_1803CA690.c)
 *     sub_1804BDE00 @ 0x1804BDE00 (sub_1804BDE00.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804C1690(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rsi
  int v5; // ebx
  RTL_SRWLOCK *v6; // rcx
  _BYTE v8[4]; // [rsp+30h] [rbp-30h] BYREF
  int v9; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp-10h] BYREF

  v3 = a2;
  v10 = a3;
  v9 = 0;
  v12 = 0LL;
  sub_1804BDE00(&v11, &v10, &v9);
  v5 = v9;
  if ( v9 >= 0 )
  {
    sub_1803CA690(&v13, (RTL_SRWLOCK *)(a1 + 72), &v9);
    v5 = v9;
    if ( v9 >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 40) )
      {
        v5 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v5 >= 0 )
      {
        sub_1803C6E64((__int64)v8);
        v5 = 0;
        if ( (unsigned int)sub_180120744(&v10, 8uLL, (const void *)(*(_QWORD *)(a1 + 56) + 8 * v3), 8uLL) )
        {
          v5 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v3) = v11;
          v11 = 0LL;
          ++*(_DWORD *)(a1 + 88);
          sub_180020794(&v12);
          v12 = v10;
        }
      }
    }
    if ( v13 )
    {
      v6 = v13 + 1;
      if ( LODWORD(v13->Ptr) == 1 )
        LODWORD(v6->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v6);
    }
  }
  sub_180020794(&v11);
  sub_180020794(&v12);
  if ( v5 >= 0 )
    return (unsigned int)sub_1803C95E0();
  return (unsigned int)v5;
}
