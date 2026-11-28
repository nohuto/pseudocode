/*
 * XREFs of sub_1803C9950 @ 0x1803C9950
 * Callers:
 *     sub_1803C9930 @ 0x1803C9930 (sub_1803C9930.c)
 *     sub_1803C9940 @ 0x1803C9940 (sub_1803C9940.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180120744 @ 0x180120744 (sub_180120744.c)
 *     sub_1803C6E64 @ 0x1803C6E64 (sub_1803C6E64.c)
 *     sub_1803C95E0 @ 0x1803C95E0 (sub_1803C95E0.c)
 *     sub_1803C9C9C @ 0x1803C9C9C (sub_1803C9C9C.c)
 *     sub_1803CA690 @ 0x1803CA690 (sub_1803CA690.c)
 */

__int64 __fastcall sub_1803C9950(__int64 a1, unsigned int a2, char a3)
{
  HSTRING v6; // rbx
  int v7; // esi
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // r9d
  unsigned int v11; // r8d
  _BYTE v13[4]; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+34h] [rbp-34h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF

  v14 = 0;
  v6 = 0LL;
  sub_1803CA690(&v15, a1 + 104, &v14);
  v7 = v14;
  if ( v14 >= 0 )
  {
    v8 = *(_DWORD *)(a1 + 72);
    if ( a3 )
      a2 = v8 - 1;
    if ( a2 >= v8 )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      sub_1803C6E64((__int64)v13);
      v7 = 0;
      v6 = *(HSTRING *)(*(_QWORD *)(a1 + 88) + 8LL * a2);
      WindowsDeleteString(0LL);
      v9 = *(_DWORD *)(a1 + 72);
      if ( a2 < v9 - 1
        && (unsigned int)sub_180120744(
                           (void *)(*(_QWORD *)(a1 + 88) + 8LL * a2),
                           8LL * (v9 - a2 - 1),
                           (const void *)(*(_QWORD *)(a1 + 88) + 8LL * (a2 + 1)),
                           8LL * (v9 - a2 - 1)) )
      {
        v7 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        v10 = *(_DWORD *)(a1 + 76);
        ++*(_DWORD *)(a1 + 120);
        if ( --*(_DWORD *)(a1 + 72) < v10 / 3 )
        {
          v11 = 1;
          if ( v10 - 1 >= v10 - v10 / 3 )
            v11 = v10 / 3;
          v7 = sub_1803C9C9C(a1, v10 - v11);
        }
      }
    }
  }
  if ( v15 )
  {
    if ( *(_DWORD *)v15 == 1 )
      *(_DWORD *)(v15 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v15 + 8));
  }
  WindowsDeleteString(v6);
  if ( v7 >= 0 )
    return (unsigned int)sub_1803C95E0();
  return (unsigned int)v7;
}
