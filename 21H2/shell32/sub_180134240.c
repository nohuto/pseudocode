/*
 * XREFs of sub_180134240 @ 0x180134240
 * Callers:
 *     sub_1800C1AD0 @ 0x1800C1AD0 (sub_1800C1AD0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800C2D70 @ 0x1800C2D70 (sub_1800C2D70.c)
 *     sub_1800C3D74 @ 0x1800C3D74 (sub_1800C3D74.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180134240(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned int v4; // ebx
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  v2 = sub_1800C2D70(*(_QWORD *)a1 + 16LL, **(_DWORD **)(a1 + 8), &v11);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v10 = 0LL;
    v6 = *(_QWORD *)a1;
    sub_18001757C(&v10);
    v7 = sub_1800C3D74(v6, (__int64)&v11, (__int64)&unk_180628148, (__int64)&v10);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL))(
             v10,
             **(_QWORD **)(a1 + 16),
             *(_QWORD *)(a1 + 24));
      v4 = v9;
      if ( v9 >= 0 )
        v4 = 0;
      else
        sub_1800D1940((int)retaddr, 1882, (int)"shell\\shell32\\listviewhost.cpp", v9);
    }
    else
    {
      v4 = -2147024875;
      if ( v7 != -2147024875 )
      {
        sub_1800D1940((int)retaddr, 1881, (int)"shell\\shell32\\listviewhost.cpp", v7);
        v4 = v8;
      }
    }
    sub_18001757C(&v10);
  }
  else
  {
    v4 = -2147024875;
    if ( v2 != -2147024875 )
    {
      sub_1800D1940((int)retaddr, 1877, (int)"shell\\shell32\\listviewhost.cpp", v2);
      return v3;
    }
  }
  return v4;
}
