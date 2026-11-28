/*
 * XREFs of sub_18048425C @ 0x18048425C
 * Callers:
 *     sub_1805438F4 @ 0x1805438F4 (sub_1805438F4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034681C @ 0x18034681C (sub_18034681C.c)
 *     sub_180483D28 @ 0x180483D28 (sub_180483D28.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18048425C(void *a1, __int64 a2, __int64 a3, __int128 *a4, int a5, IStream **a6)
{
  int v9; // edi
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, __int64, void *, __int64 *); // rdi
  IStream *v12; // rbx
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  IStream *v17; // [rsp+50h] [rbp-10h] BYREF

  *a6 = 0LL;
  ppv = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
    a1 = ppv;
  }
  if ( a1
    || (sub_18001757C((__int64 *)&ppv), v9 = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, &ppv), v9 >= 0) )
  {
    v17 = 0LL;
    sub_180018090((__int64 *)&v17);
    v9 = sub_18034681C(0LL, 0, &v17);
    if ( v9 >= 0 )
    {
      v15 = 0LL;
      v10 = ppv;
      v11 = *(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64 *))(*(_QWORD *)ppv + 64LL);
      sub_18001757C(&v15);
      v9 = v11(v10, a3, &unk_180650848, &v15);
      if ( v9 >= 0 )
      {
        v12 = v17;
        v9 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v15 + 24LL))(v15, v17, 2LL);
        if ( v9 >= 0 )
        {
          v14 = *a4;
          v9 = sub_180483D28((int)ppv, v15, a2, &v14);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 88LL))(v15);
            if ( v9 >= 0 )
            {
              v9 = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))v12->lpVtbl->Seek)(v12, 0LL, 0LL, 0LL);
              if ( v9 >= 0 )
              {
                sub_18001C714((__int64 *)&v17);
                *a6 = v12;
                v9 = 0;
              }
            }
          }
        }
      }
      sub_18001757C(&v15);
    }
    sub_180018090((__int64 *)&v17);
  }
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v9;
}
