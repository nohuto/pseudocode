/*
 * XREFs of sub_1803665E8 @ 0x1803665E8
 * Callers:
 *     sub_180363778 @ 0x180363778 (sub_180363778.c)
 *     sub_18038B940 @ 0x18038B940 (sub_18038B940.c)
 *     sub_1803B4E04 @ 0x1803B4E04 (sub_1803B4E04.c)
 * Callees:
 *     sub_18001CDF8 @ 0x18001CDF8 (sub_18001CDF8.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_180362B48 @ 0x180362B48 (sub_180362B48.c)
 *     sub_180366420 @ 0x180366420 (sub_180366420.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803665E8(unsigned int a1, _QWORD *a2, _DWORD *a3)
{
  unsigned __int64 v6; // rbx
  int v7; // edi
  unsigned __int64 v8; // rsi
  HLOCAL *v9; // rcx
  unsigned __int64 v10; // rax
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp-18h]

  v6 = 0LL;
  *a2 = 0LL;
  *a3 = 0;
  v7 = CoCreateInstance(&stru_18065E3D0, 0LL, 1u, &stru_18065E3E0, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 56LL))(
           ppv,
           a1,
           0LL,
           0LL,
           &v15);
    if ( v7 >= 0 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v7 = sub_1801E5574((__int64)&v16, 2uLL);
      v8 = v17;
      if ( v7 >= 0 )
      {
        do
        {
          v7 = sub_180362B48(v15, &v14);
          if ( v7 )
            break;
          v7 = sub_180366420(v14, (__int64)ppv, (LPWSTR *)&hMem);
          if ( v7 >= 0 )
          {
            v7 = 0;
            if ( v8 != v19 || (v7 = sub_1801E5574((__int64)&v16, v8 + 1), v8 = v17, v7 >= 0) )
            {
              v17 = ++v8;
              v9 = (HLOCAL *)(v16 - 8 + 8 * v8);
              if ( v9 )
                *v9 = hMem;
            }
            if ( v7 < 0 )
              LocalFree(hMem);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        while ( v7 >= 0 );
        if ( v7 >= 0 )
        {
          *a2 = v16;
          v10 = v8;
          v16 = 0LL;
          v8 = 0LL;
          v17 = 0LL;
          v19 = 0LL;
          *a3 = v10;
          v7 = v10 == 0;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v8 )
      {
        do
          sub_1800664A4(*(void **)(v16 + 8 * v6++));
        while ( v6 < v8 );
      }
      sub_18001CDF8((__int64)&v16);
      sub_18001CDF8((__int64)&v16);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
