/*
 * XREFs of sub_180010E54 @ 0x180010E54
 * Callers:
 *     sub_1800108EC @ 0x1800108EC (sub_1800108EC.c)
 * Callees:
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805A66BC @ 0x1805A66BC (sub_1805A66BC.c)
 */

__int64 __fastcall sub_180010E54(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // rdi
  int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a2 + 8 * v3);
    if ( !v7 )
      goto LABEL_3;
    v9 = sub_1800B0548(a1, *(unsigned int *)(v7 + 8), &v13);
    v10 = v9;
    if ( v9 < 0 )
      break;
    v11 = sub_1805A66BC(v13, v7);
    v12 = v11;
    if ( v11 < 0 )
    {
      sub_1800D1940(retaddr, 1147LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v11);
      return v12;
    }
LABEL_3:
    if ( ++v3 >= a3 )
      return 0LL;
  }
  sub_1800D1940(retaddr, 1146LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v9);
  return v10;
}
