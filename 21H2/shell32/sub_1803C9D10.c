/*
 * XREFs of sub_1803C9D10 @ 0x1803C9D10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180120744 @ 0x180120744 (sub_180120744.c)
 *     sub_1803C6618 @ 0x1803C6618 (sub_1803C6618.c)
 *     sub_1803C6E64 @ 0x1803C6E64 (sub_1803C6E64.c)
 *     sub_1803C95E0 @ 0x1803C95E0 (sub_1803C95E0.c)
 *     sub_1803CA690 @ 0x1803CA690 (sub_1803CA690.c)
 */

__int64 __fastcall sub_1803C9D10(__int64 a1, unsigned int a2, HSTRING a3)
{
  __int64 v4; // r14
  int v5; // ebx
  HSTRING v6; // rdi
  int v7; // r15d
  RTL_SRWLOCK *v8; // rcx
  _BYTE v10[4]; // [rsp+30h] [rbp-30h] BYREF
  HRESULT v11; // [rsp+34h] [rbp-2Ch] BYREF
  HSTRING v12; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  RTL_SRWLOCK *v14; // [rsp+48h] [rbp-18h] BYREF

  v11 = 0;
  v4 = a2;
  v12 = a3;
  sub_1803C6618(&string, &v12, &v11);
  v5 = v11;
  v6 = 0LL;
  if ( v11 >= 0 )
  {
    sub_1803CA690(&v14, a1 + 104, &v11);
    v5 = v11;
    if ( v11 >= 0 )
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 72) )
      {
        v5 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v5 >= 0 )
      {
        sub_1803C6E64((__int64)v10);
        v5 = 0;
        v7 = 0;
        if ( (unsigned int)sub_180120744(&v12, 8uLL, (const void *)(*(_QWORD *)(a1 + 88) + 8 * v4), 8uLL) )
        {
          v5 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v7 = -2147418113;
        }
        if ( v7 >= 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v4) = string;
          string = 0LL;
          ++*(_DWORD *)(a1 + 120);
          WindowsDeleteString(0LL);
          v6 = v12;
        }
      }
    }
    if ( v14 )
    {
      v8 = v14 + 1;
      if ( LODWORD(v14->Ptr) == 1 )
        LODWORD(v8->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v8);
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v6);
  if ( v5 >= 0 )
    return (unsigned int)sub_1803C95E0();
  return (unsigned int)v5;
}
