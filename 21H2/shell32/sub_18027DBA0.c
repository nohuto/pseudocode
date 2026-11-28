/*
 * XREFs of sub_18027DBA0 @ 0x18027DBA0
 * Callers:
 *     sub_180286AF0 @ 0x180286AF0 (sub_180286AF0.c)
 * Callees:
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027DD9C @ 0x18027DD9C (sub_18027DD9C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18027DBA0(_QWORD *a1, __int64 *a2, _QWORD *a3)
{
  LPVOID v6; // rax
  int v7; // ebx
  LPVOID *v8; // rdi
  __int64 v9; // rbx

  *a1 = 0LL;
  v6 = sub_180114470(0x48uLL);
  if ( v6 )
  {
    v8 = (LPVOID *)sub_18027DD9C(v6);
    v9 = *a2;
    (*((void (__fastcall **)(LPVOID *, _QWORD))*v8 + 3))(v8, *a3);
    v7 = sub_1800C69B8(v8 + 6, v9, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(LPVOID *, const IID *, _QWORD *))*v8)(v8, &stru_180623550, a1);
    (*((void (__fastcall **)(LPVOID *))*v8 + 2))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
