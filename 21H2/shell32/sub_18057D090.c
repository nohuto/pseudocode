/*
 * XREFs of sub_18057D090 @ 0x18057D090
 * Callers:
 *     sub_1805553E0 @ 0x1805553E0 (sub_1805553E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057D090(
        __int64 a1,
        __int64 (__fastcall *a2)(int *, __int64 *, __int64),
        __int64 *a3,
        __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rax
  int v10; // esi
  __int64 *v11; // r14
  int v12; // eax
  __int64 v13; // rax
  int v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v18[2]; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF

  v8 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      if ( a2 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64 *))(*a3 + 40))(a3, 0LL, 1LL, &v17);
        if ( v8 >= 0 )
        {
          v9 = *a3;
          v18[0] = 0;
          v19 = 0;
          v18[1] = 1;
          v8 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, __int64, _QWORD))(v9 + 32))(a3, v18, 12LL, 0LL);
          if ( v8 >= 0 )
          {
            v10 = *(_DWORD *)a1;
            v11 = *(__int64 **)(a1 + 8);
            v15 = 0;
            while ( v10 > 0 )
            {
              v16 = *v11;
              v12 = a2(&v15, a3, a4);
              v8 = v12;
              if ( v12 )
              {
                if ( v12 < 0 )
                {
                  v8 = 1;
                  break;
                }
              }
              else
              {
                ++v15;
              }
              --v10;
              ++v11;
            }
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64 *))(*a3 + 40))(a3, 0LL, 1LL, &v20);
              if ( v8 >= 0 )
              {
                v19 = v15;
                v13 = *a3;
                v18[0] = v20 - v17;
                (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(v13 + 40))(a3, v17, 0LL, 0LL);
                (*(void (__fastcall **)(__int64 *, _DWORD *, __int64))(*a3 + 32))(a3, v18, 12LL);
                (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(*a3 + 40))(a3, v20, 0LL, 0LL);
              }
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(*a3 + 40))(a3, v17, 0LL, 0LL);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
