/*
 * XREFs of sub_18001B2E0 @ 0x18001B2E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002AF2C @ 0x18002AF2C (sub_18002AF2C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001B2E0(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF

  if ( a3 == 2 )
  {
    v4 = 0;
    if ( a2 )
    {
      if ( (*(int (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, &v7, &pv) >= 0 )
      {
        sub_18002AF2C(a1, pv, v7);
        if ( v7 )
        {
          do
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v4) + 16LL))(*((_QWORD *)pv + v4));
            ++v4;
          }
          while ( v4 < v7 );
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return 0LL;
}
