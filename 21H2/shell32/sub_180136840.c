/*
 * XREFs of sub_180136840 @ 0x180136840
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180135EE0 @ 0x180135EE0 (sub_180135EE0.c)
 *     sub_180136020 @ 0x180136020 (sub_180136020.c)
 *     sub_180136060 @ 0x180136060 (sub_180136060.c)
 *     sub_180136438 @ 0x180136438 (sub_180136438.c)
 *     sub_1801378F4 @ 0x1801378F4 (sub_1801378F4.c)
 *     sub_180137A00 @ 0x180137A00 (sub_180137A00.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020DE84 @ 0x18020DE84 (sub_18020DE84.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 *     sub_1802A488C @ 0x1802A488C (sub_1802A488C.c)
 *     sub_1802A8E88 @ 0x1802A8E88 (sub_1802A8E88.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180136840(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r14
  __int64 v6; // r15
  signed int v7; // esi
  _WORD *v8; // rax
  __int64 v9; // rbx
  void *v10; // rcx
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  _QWORD v22[5]; // [rsp+58h] [rbp-A8h] BYREF
  char v23; // [rsp+80h] [rbp-80h]
  _QWORD v24[45]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v25[3]; // [rsp+1FAh] [rbp+FAh] BYREF
  _UNKNOWN *retaddr; // [rsp+238h] [rbp+138h]

  sub_180136060((__int64)v24);
  v24[0] = off_1805CEA58;
  sub_1801378F4(v24);
  v2 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v3 = sub_18003D9D8(3u, &v18, &v17, 0LL);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v22[4] = &v18;
    v23 = 1;
    if ( v17 )
    {
      v5 = (int)v19 - 1;
      if ( (int)v19 - 1 >= 0 )
      {
        v6 = a1 + 8;
        v7 = v19;
        do
        {
          if ( v7 >= 0 )
          {
            v8 = sub_180136020(v25, v7);
          }
          else
          {
            v8 = sub_180136020(v25, -v7) - 1;
            *v8 = 45;
          }
          v22[2] = 0LL;
          v22[3] = 7LL;
          LOWORD(v22[0]) = 0;
          if ( v8 != v25 )
            sub_1802A8E88(v22);
          v9 = v18;
          v10 = *(void **)(v18 + 8 * v5);
          *(_QWORD *)(v18 + 8 * v5) = 0LL;
          *(_QWORD *)(v9 + 8 * v5) = sub_18020DE84(v10);
          v11 = *(_QWORD *)(v18 + 8 * v5);
          if ( !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, v11) )
          {
            v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v6 + 128LL))(
                    a1 + 8,
                    v11,
                    0LL,
                    36LL);
            if ( v12 < 0 )
              sub_180121B74((int)retaddr, 2092, (int)"shell\\shell32\\pinnedlist.cpp", v12);
          }
          if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v6 + 128LL))(
                 a1 + 8,
                 0LL,
                 v11,
                 36LL) )
          {
            v16 = 7;
            sub_180135EE0((char *)&v16);
          }
          else
          {
            v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 128LL))(a1 + 8, v11, 1LL);
            if ( v13 < 0 )
              sub_180121B74((int)retaddr, 2099, (int)"shell\\shell32\\pinnedlist.cpp", v13);
          }
          unknown_libname_758(v22);
          --v7;
          --v5;
        }
        while ( v5 >= 0 );
      }
      sub_180137A00(v24);
      v4 = 0;
    }
    else
    {
      v4 = -2147019873;
    }
    if ( v19 )
    {
      v14 = 0LL;
      do
      {
        CoTaskMemFree(*(LPVOID *)(v18 + 8 * v14));
        v14 = ++v2;
      }
      while ( v2 < v19 );
    }
  }
  else
  {
    sub_1800D1940((int)retaddr, 2064, (int)"shell\\shell32\\pinnedlist.cpp", v3);
  }
  sub_1802A488C(&v18);
  sub_180136438((__int64)v24);
  return v4;
}
