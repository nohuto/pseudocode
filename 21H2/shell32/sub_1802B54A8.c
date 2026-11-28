/*
 * XREFs of sub_1802B54A8 @ 0x1802B54A8
 * Callers:
 *     sub_1802B4A90 @ 0x1802B4A90 (sub_1802B4A90.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1800608EC @ 0x1800608EC (sub_1800608EC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180262DE8 @ 0x180262DE8 (sub_180262DE8.c)
 *     sub_180265130 @ 0x180265130 (sub_180265130.c)
 *     sub_1802B50FC @ 0x1802B50FC (sub_1802B50FC.c)
 */

__int64 __fastcall sub_1802B54A8(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rbp
  int v4; // ebx
  _QWORD *v5; // rax
  unsigned int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-18h] BYREF

  v1 = (__int64 *)(a1 + 144);
  v2 = a1 + 64;
  v4 = sub_180265130(
         *(_QWORD *)(a1 + 136),
         (const PROPERTYKEY *)(a1 + 64),
         1,
         1,
         0,
         &stru_180634D20,
         (void **)(a1 + 144));
  if ( v4 >= 0 )
  {
    v4 = sub_180262DE8(
           *v1,
           *(IUnknown **)(a1 + 48),
           *(_QWORD *)(a1 + 56),
           a1 + 108,
           *(_DWORD *)(a1 + 88) == 1,
           *(_QWORD *)(a1 + 152),
           *(_QWORD *)(a1 + 40),
           v2);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)*v1 + 32LL))(*v1, 1LL, &v8);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v10);
        if ( v4 >= 0 )
        {
          if ( v10 )
          {
            v5 = sub_180049F60(v10);
            *(_QWORD *)(a1 + 160) = v5;
            if ( v5 )
            {
              v4 = sub_1800608EC(a1 + 176, v10, 4, 4u, 4u, 0LL);
              if ( v4 >= 0 )
              {
                v6 = 0;
                do
                {
                  if ( v6 >= v10 )
                    break;
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, v6, &v9);
                  if ( v4 >= 0 )
                  {
                    v4 = sub_1802B50FC(a1, v9);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                  }
                  ++v6;
                }
                while ( v4 >= 0 );
              }
            }
            else
            {
              v4 = -2147024882;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
