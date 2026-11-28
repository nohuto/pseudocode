/*
 * XREFs of sub_1800AD7CC @ 0x1800AD7CC
 * Callers:
 *     sub_1800AD698 @ 0x1800AD698 (sub_1800AD698.c)
 * Callees:
 *     sub_1800AE70C @ 0x1800AE70C (sub_1800AE70C.c)
 *     sub_1800AF33C @ 0x1800AF33C (sub_1800AF33C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800AD7CC(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  void *v9; // rcx
  void *v11; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *a4 = 0LL;
  v11 = 0LL;
  v6 = sub_1800AE70C(a2, a3);
  v7 = sub_1800AF33C(&v11, L"\"%zu_%ls\"", a1 + 1, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800D1940(retaddr, 356LL, "Shell\\shell32\\DesktopIconLayoutTelemetry.h", (unsigned int)v7);
    v9 = v11;
  }
  else
  {
    v9 = 0LL;
    *a4 = v11;
    v8 = 0;
  }
  if ( v9 )
    CoTaskMemFree(v9);
  return v8;
}
