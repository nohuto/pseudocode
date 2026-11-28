/*
 * XREFs of sub_1804C52D4 @ 0x1804C52D4
 * Callers:
 *     sub_1804C75B8 @ 0x1804C75B8 (sub_1804C75B8.c)
 * Callees:
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804C53F8 @ 0x1804C53F8 (sub_1804C53F8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_1804C52D4(__int64 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _DWORD *a5, _QWORD *a6)
{
  LPVOID v10; // rax
  __int64 v11; // rdi

  *a1 = 0LL;
  v10 = sub_180114470(0x88uLL);
  if ( v10 )
  {
    v11 = sub_1804C53F8(v10, *a2, *a3, *a4, *a5, *a6, 1, v10, v10, v10);
    if ( *a1 )
      sub_18005EE90(*a1);
    *a1 = v11;
  }
  return a1;
}
