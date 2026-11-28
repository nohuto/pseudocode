/*
 * XREFs of sub_1804F6A20 @ 0x1804F6A20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804F6CE0 @ 0x1804F6CE0 (sub_1804F6CE0.c)
 *     sub_1804F7914 @ 0x1804F7914 (sub_1804F7914.c)
 *     sub_1804F7A94 @ 0x1804F7A94 (sub_1804F7A94.c)
 *     sub_1804F7C84 @ 0x1804F7C84 (sub_1804F7C84.c)
 *     sub_1804F7D18 @ 0x1804F7D18 (sub_1804F7D18.c)
 *     sub_1804F7F48 @ 0x1804F7F48 (sub_1804F7F48.c)
 *     sub_1804F8084 @ 0x1804F8084 (sub_1804F8084.c)
 *     sub_1804F8138 @ 0x1804F8138 (sub_1804F8138.c)
 */

__int64 __fastcall sub_1804F6A20(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  __int64 v5; // rax
  _DWORD *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  v4 = -2147467261;
  if ( a2 )
  {
    v4 = sub_1804F7C84();
    if ( v4 >= 0 )
    {
      v5 = *a2;
      v12 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64 *))(v5 + 40))(a2, 0LL, 1LL, &v12);
      if ( v4 >= 0 )
      {
        v4 = sub_1804F8084(a1 - 24, a2, 0LL);
        if ( v4 >= 0 )
        {
          v4 = sub_1804F7F48(a1 - 24, a2, 0LL);
          if ( v4 >= 0 )
          {
            v4 = sub_1804F7D18(a1 - 24, a2, 0LL);
            if ( v4 >= 0 )
            {
              v4 = sub_1804F8138(a1 - 24, a2, 0LL);
              if ( v4 >= 0 )
              {
                v4 = -2147467261;
                if ( (unsigned __int8)sub_1804F7A94(a1 - 24) )
                {
                  v6 = *(_DWORD **)(a1 + 1024);
                  sub_1804F6CE0(v6);
                  *v6 |= 0x8000u;
                  v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*a2 + 40))(
                         a2,
                         (unsigned int)v12,
                         0LL,
                         0LL);
                  if ( v4 >= 0 )
                  {
                    LOBYTE(v7) = 1;
                    v4 = sub_1804F8084(a1 - 24, a2, v7);
                    if ( v4 >= 0 )
                    {
                      LOBYTE(v8) = 1;
                      v4 = sub_1804F7F48(a1 - 24, a2, v8);
                      if ( v4 >= 0 )
                      {
                        LOBYTE(v9) = 1;
                        v4 = sub_1804F7D18(a1 - 24, a2, v9);
                        if ( v4 >= 0 )
                        {
                          LOBYTE(v10) = 1;
                          v4 = sub_1804F8138(a1 - 24, a2, v10);
                          if ( v4 >= 0 )
                            v4 = sub_1804F7914(a1 - 24);
                        }
                      }
                    }
                  }
                  **(_DWORD **)(a1 + 1024) &= ~0x8000u;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
