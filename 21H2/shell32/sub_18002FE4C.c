/*
 * XREFs of sub_18002FE4C @ 0x18002FE4C
 * Callers:
 *     sub_1800206B0 @ 0x1800206B0 (sub_1800206B0.c)
 *     sub_1800206D0 @ 0x1800206D0 (sub_1800206D0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006220 @ 0x180006220 (sub_180006220.c)
 *     sub_18002FD60 @ 0x18002FD60 (sub_18002FD60.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18002FE4C(IUnknown *a1, int a2, int a3, _DWORD *a4)
{
  int v8; // ebx
  int v9; // edi
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 1;
  v8 = 0;
  v11 = 0LL;
  v9 = sub_18002FD60(a1, &v11);
  if ( v9 >= 0 )
  {
    if ( a2 )
    {
      if ( OleInitialize(0LL) >= 0 )
      {
        sub_18005844C(&Parameter);
        LOBYTE(v8) = !sub_180006220(v11, a3, (__int64)a1, 0LL);
        *a4 = v8;
        LeaveCriticalSection(&Parameter);
        OleUninitialize();
      }
    }
    else
    {
      v9 = -2147483638;
    }
  }
  sub_1800056F0(&v11);
  return (unsigned int)v9;
}
