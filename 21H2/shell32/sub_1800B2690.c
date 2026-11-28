/*
 * XREFs of sub_1800B2690 @ 0x1800B2690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180061734 @ 0x180061734 (sub_180061734.c)
 *     sub_180066A40 @ 0x180066A40 (sub_180066A40.c)
 *     sub_1800B57F4 @ 0x1800B57F4 (sub_1800B57F4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B2690(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v5; // r14
  __int64 v6; // r8
  _WORD *v7; // rax
  __int64 v8; // rax
  char *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  signed __int64 v12; // rax
  __int16 v13; // r9
  char *v14; // rax
  int v15; // esi
  int v16; // eax
  __int64 v17; // rdx
  _WORD *v18; // rax
  unsigned int v19; // ecx
  __int64 v20; // rax
  char *v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  signed __int64 v24; // rax
  __int16 v25; // r8
  char *v26; // rax
  int v27; // ebx
  __int64 v29; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v5 = a1;
  if ( a3 )
  {
    v6 = 64000LL;
    v7 = a3;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    a1 = v6 == 0 ? 0x80070057 : 0;
    if ( v6 )
      v8 = 64000 - v6;
    else
      v8 = 0LL;
    if ( v6 )
    {
      v9 = (char *)&a3[v8];
      v10 = 64000 - v8;
      if ( v8 != 64000 )
      {
        v11 = 2147483646LL;
        v12 = (char *)L"    Workspace Serialize Begin\r\n" - v9;
        do
        {
          if ( !v11 )
            break;
          v13 = *(_WORD *)&v9[v12];
          if ( !v13 )
            break;
          *(_WORD *)v9 = v13;
          --v11;
          v9 += 2;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 2;
      if ( v10 )
        v14 = v9;
      a1 = v10 == 0 ? 0x8007007A : 0;
      *(_WORD *)v14 = 0;
    }
    v15 = 0;
    if ( (_DWORD)a1 != -2147024774 )
      v15 = a1;
    if ( v15 < 0 )
    {
      v29 = 12LL;
LABEL_47:
      sub_1800D1940(retaddr, v29, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v15);
      return (unsigned int)v15;
    }
  }
  v15 = sub_180066A40(a1, a2, a3);
  if ( v15 < 0 )
  {
    v29 = 14LL;
    goto LABEL_47;
  }
  v15 = sub_180061734(v5, a2, a3);
  if ( v15 < 0 )
  {
    v29 = 15LL;
    goto LABEL_47;
  }
  v16 = (**(__int64 (__fastcall ***)(__int64, __int64, _WORD *))(v5 + 24))(v5 + 24, a2, a3);
  v15 = v16;
  if ( v16 < 0 )
    sub_1800D1940(retaddr, 72LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v16);
  else
    v15 = 0;
  if ( v15 < 0 )
  {
    v29 = 16LL;
    goto LABEL_47;
  }
  v15 = sub_1800B57F4(v5, a2, a3);
  if ( v15 < 0 )
  {
    v29 = 17LL;
    goto LABEL_47;
  }
  if ( !a3 )
    return 0LL;
  v17 = 64000LL;
  v18 = a3;
  do
  {
    if ( !*v18 )
      break;
    ++v18;
    --v17;
  }
  while ( v17 );
  v19 = v17 == 0 ? 0x80070057 : 0;
  if ( v17 )
    v20 = 64000 - v17;
  else
    v20 = 0LL;
  if ( v17 )
  {
    v21 = (char *)&a3[v20];
    v22 = 64000 - v20;
    if ( 64000 != v20 )
    {
      v23 = 2147483646LL;
      v24 = (char *)L"    Workspace Serialize End\r\n" - v21;
      do
      {
        if ( !v23 )
          break;
        v25 = *(_WORD *)&v21[v24];
        if ( !v25 )
          break;
        *(_WORD *)v21 = v25;
        --v23;
        v21 += 2;
        --v22;
      }
      while ( v22 );
    }
    v26 = v21 - 2;
    if ( v22 )
      v26 = v21;
    v19 = v22 == 0 ? 0x8007007A : 0;
    *(_WORD *)v26 = 0;
  }
  v27 = 0;
  if ( v19 != -2147024774 )
    v27 = v19;
  if ( v27 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 21LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v27);
  return (unsigned int)v27;
}
