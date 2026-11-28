/*
 * XREFs of sub_18005C0A0 @ 0x18005C0A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005C2A0 @ 0x18005C2A0 (sub_18005C2A0.c)
 *     sub_1800B0104 @ 0x1800B0104 (sub_1800B0104.c)
 *     sub_1800B28B8 @ 0x1800B28B8 (sub_1800B28B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18005C0A0(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v5; // rbp
  __int64 v6; // r8
  _WORD *v7; // rax
  __int64 v8; // rax
  char *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  signed __int64 v12; // r9
  __int16 v13; // ax
  char *v14; // rax
  int v15; // edi
  __int64 v16; // rdx
  _WORD *v17; // rax
  unsigned int v18; // ecx
  __int64 v19; // rax
  char *v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  signed __int64 v23; // rax
  __int16 v24; // r8
  char *v25; // rax
  int v26; // ebx
  __int64 v28; // rdx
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
        v12 = (char *)L"DesktopDictionary Serialize Begin\r\n" - v9;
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
      v28 = 9LL;
      goto LABEL_45;
    }
  }
  if ( *(_QWORD *)(v5 + 72) )
  {
    v15 = sub_18005C2A0(a1, a2, a3);
    if ( v15 < 0 )
    {
      v28 = 14LL;
    }
    else
    {
      v15 = sub_1800B0104(v5, a2, a3);
      if ( v15 < 0 )
      {
        v28 = 15LL;
      }
      else
      {
        v15 = sub_1800B28B8(v5, a2, a3);
        if ( v15 >= 0 )
          goto LABEL_23;
        v28 = 16LL;
      }
    }
LABEL_45:
    sub_1800D1940(retaddr, v28, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", (unsigned int)v15);
    return (unsigned int)v15;
  }
LABEL_23:
  if ( !a3 )
    return 0LL;
  v16 = 64000LL;
  v17 = a3;
  do
  {
    if ( !*v17 )
      break;
    ++v17;
    --v16;
  }
  while ( v16 );
  v18 = v16 == 0 ? 0x80070057 : 0;
  if ( v16 )
    v19 = 64000 - v16;
  else
    v19 = 0LL;
  if ( v16 )
  {
    v20 = (char *)&a3[v19];
    v21 = 64000 - v19;
    if ( 64000 != v19 )
    {
      v22 = 2147483646LL;
      v23 = (char *)L"DesktopDictionary Serialize End\r\n" - v20;
      do
      {
        if ( !v22 )
          break;
        v24 = *(_WORD *)&v20[v23];
        if ( !v24 )
          break;
        *(_WORD *)v20 = v24;
        --v22;
        v20 += 2;
        --v21;
      }
      while ( v21 );
    }
    v25 = v20 - 2;
    if ( v21 )
      v25 = v20;
    v18 = v21 == 0 ? 0x8007007A : 0;
    *(_WORD *)v25 = 0;
  }
  v26 = 0;
  if ( v18 != -2147024774 )
    v26 = v18;
  if ( v26 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 22LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", (unsigned int)v26);
  return (unsigned int)v26;
}
