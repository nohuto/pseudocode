/*
 * XREFs of sub_1804261F0 @ 0x1804261F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180578D58 @ 0x180578D58 (sub_180578D58.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804261F0(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  _QWORD *v8; // r14
  HRESULT v9; // ebx
  __int16 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h]
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h]

  *(_DWORD *)(a1 + 116) = 1;
  *(_DWORD *)(a1 + 120) = 3;
  v8 = (_QWORD *)(a1 + 80);
  v9 = PSCreateMemoryPropertyStore(&stru_18061F1D8, (void **)(a1 + 80));
  if ( v9 >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    sub_180055200((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v9 = sub_180578D58(a2, &v13, 0LL);
    if ( v9 >= 0 )
    {
      v11 = 31;
      v12 = a2;
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int16 *))(*(_QWORD *)*v8 + 48LL))(
             *v8,
             &xmmword_1806205D0,
             &v11);
      if ( v9 >= 0 )
      {
        v11 = 31;
        v12 = v13;
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int16 *))(*(_QWORD *)*v8 + 48LL))(
               *v8,
               &xmmword_1806266B8,
               &v11);
        if ( v9 >= 0 )
        {
          v11 = 19;
          LODWORD(v12) = a5;
          v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int16 *))(*(_QWORD *)*v8 + 48LL))(
                 *v8,
                 &xmmword_180626838,
                 &v11);
          if ( v9 >= 0 )
            *(_DWORD *)(a1 + 112) = a4 & 0x1E3FF;
        }
      }
    }
    sub_180055200((__int64)&v13);
  }
  if ( v9 < 0 && !*(_DWORD *)(a1 + 136) )
    *(_DWORD *)(a1 + 136) = 12;
  return (unsigned int)v9;
}
