/*
 * XREFs of sub_1800AD400 @ 0x1800AD400
 * Callers:
 *     sub_1800110AC @ 0x1800110AC (sub_1800110AC.c)
 *     sub_1800ADBF0 @ 0x1800ADBF0 (sub_1800ADBF0.c)
 *     sub_1805A5AD4 @ 0x1805A5AD4 (sub_1805A5AD4.c)
 *     sub_1805A6864 @ 0x1805A6864 (sub_1805A6864.c)
 *     sub_1805A692C @ 0x1805A692C (sub_1805A692C.c)
 *     sub_1805A6A14 @ 0x1805A6A14 (sub_1805A6A14.c)
 * Callees:
 *     sub_1800AE70C @ 0x1800AE70C (sub_1800AE70C.c)
 *     sub_1800AF33C @ 0x1800AF33C (sub_1800AF33C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800AD400(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // edi
  void *v6; // rbx
  __int64 v7; // r8
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  pv = 0LL;
  v4 = sub_1800AF33C(
         &pv,
         L"{ \"1_x\": %3.3f, \"2_y\":%3.3f, \"3_monitorIndex\": %d }",
         *(float *)a1,
         *(float *)(a1 + 4),
         *(_DWORD *)(a1 + 8));
  v5 = v4;
  v6 = pv;
  if ( v4 < 0 )
  {
    sub_1800D1940(retaddr, 72LL, "shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h", (unsigned int)v4);
  }
  else
  {
    v7 = sub_1800AE70C(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 24));
    v5 = sub_1800AF33C(a2, L"{ \"1_name\": \"%ls\", \"2_isV2\": %ls, \"3_isPublic\":%ls, \"4_position\":%ls }", v7);
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return v5;
}
