/*
 * XREFs of sub_1804BFC10 @ 0x1804BFC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C9600 @ 0x1803C9600 (sub_1803C9600.c)
 *     sub_1804BE074 @ 0x1804BE074 (sub_1804BE074.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804BFC10(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v4; // rsi
  int v6; // ebx
  RTL_SRWLOCK *v7; // rcx
  int v9; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v10; // [rsp+28h] [rbp-40h] BYREF

  v4 = a2;
  *a3 = 0LL;
  sub_1803C9600(&v10, (RTL_SRWLOCK *)(a1 + 72), &v9);
  v6 = v9;
  if ( v9 >= 0 )
  {
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 40) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      sub_180020794(a3);
      v6 = sub_1804BE074(a3, *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v4));
    }
  }
  if ( v10 )
  {
    v7 = v10 + 1;
    if ( LODWORD(v10->Ptr) == 1 )
      --LODWORD(v7->Ptr);
    else
      ReleaseSRWLockShared(v7);
  }
  if ( v6 >= 0 )
    return 0;
  return (unsigned int)v6;
}
