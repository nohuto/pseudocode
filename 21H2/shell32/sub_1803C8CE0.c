/*
 * XREFs of sub_1803C8CE0 @ 0x1803C8CE0
 * Callers:
 *     sub_1803C7670 @ 0x1803C7670 (sub_1803C7670.c)
 *     sub_1803C8CD0 @ 0x1803C8CD0 (sub_1803C8CD0.c)
 *     sub_1803C9058 @ 0x1803C9058 (sub_1803C9058.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180120744 @ 0x180120744 (sub_180120744.c)
 *     sub_1803C6618 @ 0x1803C6618 (sub_1803C6618.c)
 *     sub_1803C6E64 @ 0x1803C6E64 (sub_1803C6E64.c)
 *     sub_1803C95E0 @ 0x1803C95E0 (sub_1803C95E0.c)
 *     sub_1803C9C9C @ 0x1803C9C9C (sub_1803C9C9C.c)
 *     sub_1803CA690 @ 0x1803CA690 (sub_1803CA690.c)
 */

__int64 __fastcall sub_1803C8CE0(__int64 a1, unsigned int a2, RTL_SRWLOCK *a3, char a4)
{
  int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // r9d
  int v10; // edx
  unsigned int v11; // eax
  RTL_SRWLOCK *v12; // rcx
  unsigned int v14; // [rsp+20h] [rbp-30h]
  char v15[4]; // [rsp+30h] [rbp-20h] BYREF
  HRESULT v16; // [rsp+34h] [rbp-1Ch] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v18; // [rsp+40h] [rbp-10h] BYREF

  v16 = 0;
  v18 = a3;
  sub_1803C6618(&string, (HSTRING *)&v18, &v16);
  v7 = v16;
  if ( v16 >= 0 )
  {
    sub_1803CA690(&v18, a1 + 104, &v16);
    v7 = v16;
    if ( v16 >= 0 )
    {
      v8 = *(_DWORD *)(a1 + 72);
      if ( a4 )
        a2 = *(_DWORD *)(a1 + 72);
      if ( a2 <= v8 )
      {
        if ( v8 >= 0x7FFFFFFF )
          v7 = -2147024882;
        if ( v7 >= 0 )
        {
          sub_1803C6E64((__int64)v15);
          v7 = 0;
          v9 = *(_DWORD *)(a1 + 76);
          if ( *(_DWORD *)(a1 + 72) + 1 <= v9 )
            goto LABEL_14;
          v10 = 1;
          if ( v9 + 1 <= (v9 >> 1) + v9 )
            v10 = v9 >> 1;
          v7 = sub_1803C9C9C(a1, v9 + v10);
          if ( v7 >= 0 )
          {
LABEL_14:
            v11 = *(_DWORD *)(a1 + 72);
            if ( a2 < v11
              && (unsigned int)sub_180120744(
                                 (void *)(*(_QWORD *)(a1 + 88) + 8LL * (a2 + 1)),
                                 8LL * (*(_DWORD *)(a1 + 76) - a2 - 1),
                                 (const void *)(*(_QWORD *)(a1 + 88) + 8LL * a2),
                                 8LL * (v11 - a2)) )
            {
              v7 = -2147418113;
              RoOriginateError(2147549183LL, 0LL);
            }
            if ( v7 >= 0 )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL * a2) = string;
              string = 0LL;
              ++*(_DWORD *)(a1 + 72);
              ++*(_DWORD *)(a1 + 120);
            }
          }
        }
      }
      else
      {
        v7 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
    }
    if ( v18 )
    {
      v12 = v18 + 1;
      if ( LODWORD(v18->Ptr) == 1 )
        LODWORD(v12->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v12);
    }
    if ( v7 >= 0 )
    {
      v14 = a2;
      v7 = sub_1803C95E0((unsigned __int8)v15[0], *(unsigned __int8 *)(a1 + 124), a1, 1LL, v14);
    }
  }
  WindowsDeleteString(string);
  return (unsigned int)v7;
}
