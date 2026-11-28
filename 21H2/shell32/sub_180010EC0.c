/*
 * XREFs of sub_180010EC0 @ 0x180010EC0
 * Callers:
 *     sub_1800108EC @ 0x1800108EC (sub_1800108EC.c)
 * Callees:
 *     sub_180010F70 @ 0x180010F70 (sub_180010F70.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800B3590 @ 0x1800B3590 (sub_1800B3590.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180010EC0(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  int v11; // esi
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-30h] BYREF
  __int128 v19; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h]
  int v21; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+38h]

  v7 = *(_QWORD *)(a1 + 48);
  v8 = 0LL;
  if ( !a4 )
    return 0LL;
  while ( 1 )
  {
    v9 = *(_QWORD *)(a3 + 8 * v8);
    if ( !v9 )
      goto LABEL_6;
    v10 = *(unsigned int *)(v9 + 8);
    if ( v10 >= v7 )
      break;
    v11 = sub_1800B0548(a1, v10, &v18);
    if ( v11 < 0 )
    {
      v16 = 1120LL;
      goto LABEL_17;
    }
    v12 = sub_180010F70(v18, v9);
    v13 = v12;
    if ( v12 < 0 )
    {
      sub_1800D1940(retaddr, 1121LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v12);
      return v13;
    }
LABEL_6:
    if ( ++v8 >= a4 )
      return 0LL;
  }
  v11 = sub_1800B0548(a1, v7 - 1, &v18);
  if ( v11 >= 0 )
  {
    v19 = 0LL;
    pv = 0LL;
    v21 = 0;
    v15 = sub_1800B3590(&v19, v9);
    v13 = v15;
    if ( v15 < 0 )
    {
      v17 = 1128LL;
      goto LABEL_20;
    }
    DWORD2(v19) = v7 - 1;
    *(float *)&v19 = (float)((float)*(int *)(v18 + 40) + *(float *)(v18 + 48)) - 1.0;
    v15 = sub_180010F70(v18, &v19);
    v13 = v15;
    if ( v15 < 0 )
    {
      v17 = 1131LL;
LABEL_20:
      sub_1800D1940(retaddr, v17, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v15);
      if ( pv )
        CoTaskMemFree(pv);
      return v13;
    }
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_6;
  }
  v16 = 1126LL;
LABEL_17:
  sub_1800D1940(retaddr, v16, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v11);
  return (unsigned int)v11;
}
