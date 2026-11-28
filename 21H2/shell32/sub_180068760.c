/*
 * XREFs of sub_180068760 @ 0x180068760
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800666A8 @ 0x1800666A8 (sub_1800666A8.c)
 *     sub_180080F1C @ 0x180080F1C (sub_180080F1C.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180068760(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rbx
  int v6; // eax
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v11[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v12; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( (*(_BYTE *)(a1 + 952) & 0x20) == 0 )
    return 0LL;
  v11[0] = retaddr;
  v11[1] = "shell\\shell32\\listviewhost.cpp";
  v11[2] = "OnSettingsLoad";
  v12 = 2385;
  sub_180087AB0(&v9);
  v3 = a1 + 136;
  v4 = a1 + 384;
  v5 = *(_QWORD *)(a1 + 384);
  sub_180080F1C(v4, a2);
  if ( v5 || (v6 = sub_1800666A8(v3), v7 = v6, v6 >= 0) )
    v7 = 0;
  else
    sub_1800D1940(retaddr, 57LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", (unsigned int)v6);
  if ( v7 >= 0 )
    v7 = 0;
  else
    sub_1800D1940(retaddr, 2388LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v7);
  if ( v7 < 0 )
    sub_180202C24((unsigned int)v7, &v9, 3261926LL, v11);
  if ( v9 )
    *(_DWORD *)(v9 + 16) = v10;
  if ( v7 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 2391LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v7);
  return (unsigned int)v7;
}
