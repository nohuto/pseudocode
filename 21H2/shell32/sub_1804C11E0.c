/*
 * XREFs of sub_1804C11E0 @ 0x1804C11E0
 * Callers:
 *     sub_1804C11C0 @ 0x1804C11C0 (sub_1804C11C0.c)
 *     sub_1804C11D0 @ 0x1804C11D0 (sub_1804C11D0.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180120744 @ 0x180120744 (sub_180120744.c)
 *     sub_1803C6E64 @ 0x1803C6E64 (sub_1803C6E64.c)
 *     sub_1803C95E0 @ 0x1803C95E0 (sub_1803C95E0.c)
 *     sub_1803CA690 @ 0x1803CA690 (sub_1803CA690.c)
 *     sub_1804C1528 @ 0x1804C1528 (sub_1804C1528.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804C11E0(__int64 a1, unsigned int a2, char a3)
{
  int v6; // esi
  unsigned int v7; // eax
  __int64 v8; // rbx
  int v9; // ecx
  unsigned int v10; // r9d
  unsigned int v11; // r8d
  _BYTE v13[4]; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+34h] [rbp-34h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF
  RTL_SRWLOCK *v16; // [rsp+40h] [rbp-28h] BYREF

  v14 = 0;
  v15 = 0LL;
  sub_1803CA690(&v16, (RTL_SRWLOCK *)(a1 + 72), &v14);
  v6 = v14;
  if ( v14 >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 40);
    if ( a3 )
      a2 = v7 - 1;
    if ( a2 >= v7 )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      sub_1803C6E64((__int64)v13);
      v6 = 0;
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * a2);
      sub_180020794(&v15);
      v15 = v8;
      v9 = *(_DWORD *)(a1 + 40);
      if ( a2 < v9 - 1
        && (unsigned int)sub_180120744(
                           (void *)(*(_QWORD *)(a1 + 56) + 8LL * a2),
                           8LL * (v9 - a2 - 1),
                           (const void *)(*(_QWORD *)(a1 + 56) + 8LL * (a2 + 1)),
                           8LL * (v9 - a2 - 1)) )
      {
        v6 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        ++*(_DWORD *)(a1 + 88);
        --*(_DWORD *)(a1 + 40);
        v10 = *(_DWORD *)(a1 + 44);
        if ( *(_DWORD *)(a1 + 40) < v10 / 3 )
        {
          v11 = 1;
          if ( v10 - 1 >= v10 - v10 / 3 )
            v11 = v10 / 3;
          v6 = sub_1804C1528(a1, v10 - v11);
        }
      }
    }
  }
  if ( v16 )
  {
    if ( LODWORD(v16->Ptr) == 1 )
      LODWORD(v16[1].Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v16 + 1);
  }
  sub_180020794(&v15);
  if ( v6 >= 0 )
    return (unsigned int)sub_1803C95E0();
  return (unsigned int)v6;
}
