/*
 * XREFs of sub_1803178C0 @ 0x1803178C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EDCCC @ 0x1801EDCCC (sub_1801EDCCC.c)
 *     sub_1802064B8 @ 0x1802064B8 (sub_1802064B8.c)
 *     sub_180215864 @ 0x180215864 (sub_180215864.c)
 *     sub_1803160A0 @ 0x1803160A0 (sub_1803160A0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_30 @ 0x180316518 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_30.c)
 *     sub_18031801C @ 0x18031801C (sub_18031801C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803178C0(__int64 a1, __int64 a2)
{
  int v3; // edi
  int v4; // r9d
  int v5; // edx
  int v6; // eax
  __int64 (__fastcall *v7)(__int64, _QWORD, IUnknown **); // rbx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  IAgileReference *v14; // rbx
  int v15; // r9d
  int v16; // edx
  IAgileReference *v18; // [rsp+28h] [rbp-E0h] BYREF
  IUnknown *v19; // [rsp+30h] [rbp-D8h] BYREF
  _DWORD v20[4]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v21[40]; // [rsp+48h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A0h] [rbp+98h]

  sub_1802064B8((__int64)v21, (__int64)"Shell_Favorites_RibbonActivity");
  v21[0] = (volatile signed __int32 *)off_1805DD378;
  sub_18031801C(v21);
  if ( a2 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 56LL))(a2, v20);
    v3 = v6;
    if ( v6 < 0 )
    {
      v4 = v6;
      v5 = 425;
      goto LABEL_5;
    }
    if ( v20[0] != 1 )
    {
      v3 = 0;
      goto LABEL_23;
    }
    v19 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)a2 + 64LL);
    sub_180018090((__int64 *)&v19);
    v8 = v7(a2, 0LL, &v19);
    v3 = v8;
    if ( v8 < 0 )
    {
      sub_1800D1940((int)retaddr, 431, (int)"shell\\shell32\\placesfldr.cpp", v8);
LABEL_22:
      sub_180018090((__int64 *)&v19);
      goto LABEL_23;
    }
    v18 = 0LL;
    v10 = sub_1801EDCCC(&v18, v9, &riid, v19);
    v3 = v10;
    v14 = v18;
    if ( v10 >= 0 )
    {
      if ( v18 )
        ((void (__fastcall *)(IAgileReference *))v18->lpVtbl->AddRef)(v18);
      v3 = sub_1803160A0(v12, v11, v13, &v18);
      if ( v18 )
        ((void (__fastcall *)(IAgileReference *))v18->lpVtbl->Release)(v18);
      if ( v3 >= 0 )
      {
        sub_180215864((__int64)v21, 0);
        v3 = 0;
LABEL_20:
        if ( v14 )
          ((void (__fastcall *)(IAgileReference *))v14->lpVtbl->Release)(v14);
        goto LABEL_22;
      }
      v15 = v3;
      v16 = 465;
    }
    else
    {
      v15 = v10;
      v16 = 436;
    }
    sub_1800D1940((int)retaddr, v16, (int)"shell\\shell32\\placesfldr.cpp", v15);
    goto LABEL_20;
  }
  v3 = -2147418113;
  v4 = -2147418113;
  v5 = 422;
LABEL_5:
  sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\placesfldr.cpp", v4);
LABEL_23:
  std::stringbuf::~stringbuf(v21);
  return (unsigned int)v3;
}
