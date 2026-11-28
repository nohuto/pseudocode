/*
 * XREFs of sub_180134428 @ 0x180134428
 * Callers:
 *     sub_180078720 @ 0x180078720 (sub_180078720.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004D180 @ 0x18004D180 (sub_18004D180.c)
 *     sub_1800C3D74 @ 0x1800C3D74 (sub_1800C3D74.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180134428(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  int v7; // edx
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+48h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v12 = 0LL;
  v2 = *(_QWORD *)a1 + 72LL;
  v9 = **(_QWORD **)(a1 + 8);
  v10 = -1;
  v3 = sub_18004D180(v2, (__int64)&v9, (__int64)&v12);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v11 = 0LL;
    v5 = *(_QWORD *)a1;
    sub_18001757C(&v11);
    v6 = sub_1800C3D74(v5, (__int64)&v12, (__int64)&unk_18061E278, (__int64)&v11);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v11 + 136LL))(
             v11,
             **(_QWORD **)(a1 + 8),
             *(unsigned int *)(**(_QWORD **)(a1 + 16) + 32LL),
             **(unsigned int **)(a1 + 24),
             *(_QWORD *)(**(_QWORD **)(a1 + 16) + 24LL),
             **(_QWORD **)(a1 + 16) + 56LL);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v7 = 8263;
    }
    else
    {
      v7 = 8262;
    }
    sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\listviewhost.cpp", v6);
LABEL_9:
    sub_18001757C(&v11);
    return v4;
  }
  sub_1800D1940((int)retaddr, 8260, (int)"shell\\shell32\\listviewhost.cpp", v3);
  return v4;
}
