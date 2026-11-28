/*
 * XREFs of sub_1800C3E18 @ 0x1800C3E18
 * Callers:
 *     sub_1800C3D74 @ 0x1800C3D74 (sub_1800C3D74.c)
 *     sub_1801330E4 @ 0x1801330E4 (sub_1801330E4.c)
 *     sub_1801332E4 @ 0x1801332E4 (sub_1801332E4.c)
 *     sub_1801334B4 @ 0x1801334B4 (sub_1801334B4.c)
 *     sub_1801336A8 @ 0x1801336A8 (sub_1801336A8.c)
 *     sub_18013389C @ 0x18013389C (sub_18013389C.c)
 *     sub_180133A98 @ 0x180133A98 (sub_180133A98.c)
 *     sub_180133C94 @ 0x180133C94 (sub_180133C94.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C3E18(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  v7 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 936);
  if ( v7 )
  {
    v13 = 0LL;
    v8 = **v7;
    sub_18001757C(&v13);
    v9 = v8(v7, &unk_180621168, &v13);
    v10 = v9;
    if ( v9 < 0 )
    {
      v12 = 4083LL;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v13 + 32LL))(v13, a2, a3, a4);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
LABEL_5:
        sub_18001757C(&v13);
        return v10;
      }
      v12 = 4085LL;
    }
    sub_1800D1940(retaddr, v12, "shell\\shell32\\listviewhost.cpp", (unsigned int)v9);
    goto LABEL_5;
  }
  return 2147942421LL;
}
