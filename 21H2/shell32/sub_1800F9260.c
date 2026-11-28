/*
 * XREFs of sub_1800F9260 @ 0x1800F9260
 * Callers:
 *     sub_1800F8E10 @ 0x1800F8E10 (sub_1800F8E10.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800F8D7C @ 0x1800F8D7C (sub_1800F8D7C.c)
 *     sub_1800F9384 @ 0x1800F9384 (sub_1800F9384.c)
 *     sub_1800F9664 @ 0x1800F9664 (sub_1800F9664.c)
 *     sub_1800FB078 @ 0x1800FB078 (sub_1800FB078.c)
 *     sub_1803DAB38 @ 0x1803DAB38 (sub_1803DAB38.c)
 *     sub_18045D204 @ 0x18045D204 (sub_18045D204.c)
 *     sub_18045D424 @ 0x18045D424 (sub_18045D424.c)
 */

char __fastcall sub_1800F9260(__int64 a1, _QWORD *a2)
{
  char v4; // bp
  __int64 *v5; // rdi
  __int64 v6; // r14
  int i; // edx
  int v8; // eax
  unsigned int *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rax
  int v12; // ecx
  void *v13; // r12
  LPCWSTR *v14; // rax
  __int64 v15; // rsi
  int v16; // ecx
  int *v17; // rcx
  unsigned int v18; // eax
  __int64 v20; // rax
  int v21; // eax
  int *v22; // rcx
  __int64 v23; // rax
  _DWORD *v24; // rcx
  int v25; // r15d
  __int64 v26; // rcx
  __int64 *v27; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 1;
  v5 = 0LL;
  v6 = 0LL;
  v27 = 0LL;
  if ( *(_BYTE *)(a1 + 40) )
  {
    while ( 1 )
    {
      v17 = *(int **)(a1 + 168);
      if ( v17 )
        v18 = *v17;
      else
        v18 = 0;
      if ( *(_DWORD *)(a1 + 24) >= v18 )
        return 0;
      v20 = sub_180049680(v17, *(unsigned int *)(a1 + 24));
      v5 = (__int64 *)v20;
      if ( !v20 )
        goto LABEL_26;
      sub_18045D424(v20);
      v6 = sub_180040E20(v5[70], *(_DWORD *)(a1 + 32));
      v21 = *(_DWORD *)(a1 + 32) + 1;
      *(_DWORD *)(a1 + 32) = v21;
      v22 = (int *)v5[70];
      if ( !v22 )
        goto LABEL_26;
      if ( v21 >= *v22 )
        break;
LABEL_27:
      if ( (unsigned __int8)sub_1803DAB38(a1, v5, v6, a2) )
        goto LABEL_35;
    }
    *(_DWORD *)(a1 + 32) = 0;
LABEL_26:
    ++*(_DWORD *)(a1 + 24);
    goto LABEL_27;
  }
  do
  {
    if ( v5 )
    {
      sub_1800F9664(v5);
      v5 = 0LL;
      v27 = 0LL;
    }
    for ( i = 0; ; *(_DWORD *)(a1 + 24) = i + 1 )
    {
      v8 = *(_DWORD *)(a1 + 28);
      if ( *(_DWORD *)(a1 + 32) < v8 && v8 >= 0 )
        break;
      v9 = *(unsigned int **)(a1 + 88);
      v10 = *(_DWORD *)(a1 + 24);
      if ( v10 >= *v9 )
      {
        sub_1800FB078(a1 + 80);
        return 0;
      }
      v11 = sub_180040E20((__int64)v9, v10);
      if ( v11 )
      {
        v12 = *(_DWORD *)(v11 + 16);
        if ( (v12 & 2) == 0 || (v12 & 8) != 0 )
        {
          v13 = 0LL;
          *(_DWORD *)(v11 + 16) = v12 | 4;
          v14 = (LPCWSTR *)sub_180040E20(*(_QWORD *)(a1 + 88), *(_DWORD *)(a1 + 24));
          if ( !v14 || (v15 = sub_1800F9384(*v14)) == 0 )
          {
LABEL_11:
            v16 = 0;
            goto LABEL_12;
          }
          v24 = *(_DWORD **)(a1 + 80);
          v25 = *v24 - 1;
          if ( v25 < 0 )
          {
LABEL_48:
            if ( (int)sub_180043CB0((__int64)v24, 0x7FFFFFFF, (const void *)(v15 + 8)) < 0 )
              goto LABEL_49;
          }
          else
          {
            while ( 1 )
            {
              v26 = sub_180040E20(*(_QWORD *)(a1 + 80), v25);
              if ( v26 )
              {
                if ( *(_QWORD *)v26 == *(_QWORD *)(v15 + 8) && *(_DWORD *)(v26 + 8) == *(_DWORD *)(v15 + 16) )
                  break;
              }
              if ( --v25 < 0 )
              {
                v24 = *(_DWORD **)(a1 + 80);
                goto LABEL_48;
              }
            }
LABEL_49:
            sub_1800F9664((HLOCAL)v15);
            v15 = 0LL;
          }
          if ( !v15 )
            goto LABEL_11;
          v13 = (void *)v15;
          *(_OWORD *)(a1 + 56) = *(_OWORD *)(v15 + 8);
          *(_QWORD *)(a1 + 72) = *(_QWORD *)(v15 + 24);
          v16 = **(_DWORD **)(v15 + 560);
LABEL_12:
          *(_DWORD *)(a1 + 28) = v16;
          if ( v13 )
          {
            if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 168), 0x7FFFFFFF, (__int64)v13) != -1 )
              sub_18045D424(v13);
            sub_1800F9664(v13);
          }
          *(_DWORD *)(a1 + 32) = 0;
        }
      }
      i = *(_DWORD *)(a1 + 24);
    }
    v23 = sub_180040E20(*(_QWORD *)(a1 + 88), i);
    if ( v23 )
    {
      sub_18045D204(a1 + 80, a1 + 56, *(_QWORD *)(v23 + 8), *(_DWORD *)(a1 + 32), (__int64)&v27);
      v5 = v27;
    }
    if ( v5 )
      v6 = sub_180040E20(v5[70], *(_DWORD *)(a1 + 32));
    ++*(_DWORD *)(a1 + 32);
  }
  while ( !(unsigned __int8)sub_1803DAB38(a1, v5, v6, a2) );
LABEL_35:
  if ( v5 )
  {
    if ( v6 && !*a2 )
      sub_1800F8D7C((__int64)(v5 + 4), -*(_DWORD *)(v6 + 48), *(_QWORD *)v6, *(_QWORD *)(v6 + 8), 0, a2);
    sub_1800F9664(v5);
  }
  return v4;
}
