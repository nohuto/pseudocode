/*
 * XREFs of sub_1800FB3B0 @ 0x1800FB3B0
 * Callers:
 *     sub_1800EC770 @ 0x1800EC770 (sub_1800EC770.c)
 *     sub_18045FE7C @ 0x18045FE7C (sub_18045FE7C.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800ECCC4 @ 0x1800ECCC4 (sub_1800ECCC4.c)
 *     sub_1800FB5E8 @ 0x1800FB5E8 (sub_1800FB5E8.c)
 *     sub_1800FB7C8 @ 0x1800FB7C8 (sub_1800FB7C8.c)
 *     sub_1800FB838 @ 0x1800FB838 (sub_1800FB838.c)
 *     sub_1800FB8E8 @ 0x1800FB8E8 (sub_1800FB8E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180460248 @ 0x180460248 (sub_180460248.c)
 */

__int64 __fastcall sub_1800FB3B0(__int64 a1, __int64 *a2, int a3, _WORD *a4, _DWORD *a5, __int64 **a6)
{
  int v6; // r15d
  __int64 *v7; // rsi
  __int64 *v8; // rbp
  __int64 *v9; // rax
  __int64 *v10; // rdi
  unsigned int v11; // ebx
  int v12; // r14d
  char v13; // r12
  int v14; // r13d
  __int64 v15; // rax
  __int64 v16; // rbp
  int v17; // eax
  __int64 v18; // rsi
  int v19; // edx
  int v20; // esi
  int v22; // [rsp+30h] [rbp-108h]
  int v24; // [rsp+40h] [rbp-F8h]
  int v28[4]; // [rsp+70h] [rbp-C8h] BYREF
  _DWORD v29[24]; // [rsp+80h] [rbp-B8h] BYREF

  v6 = 0;
  v7 = (__int64 *)a1;
  v8 = a2;
  *a6 = 0LL;
  v9 = (__int64 *)sub_1800B8AC0(8uLL);
  v10 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    sub_1800FB8E8(v9, 8LL);
  }
  else
  {
    v10 = 0LL;
  }
  if ( !v10 )
    return (unsigned int)-2147024882;
  v11 = 1;
  v22 = 0;
  v12 = 0;
  v24 = 0;
  v13 = 0;
  if ( *v8 )
    v14 = *(_DWORD *)*v8;
  else
    v14 = 0;
  if ( v14 <= 0 )
    goto LABEL_28;
  do
  {
    v15 = sub_180040E20(*v8, v6);
    v16 = v15;
    if ( v15 )
    {
      v17 = sub_1800FB5E8(v7, v15);
      if ( v17 >= 0 )
      {
        v18 = sub_180040E20(*v7, v17);
        if ( !v18 )
          goto LABEL_23;
        v28[0] = 0;
        if ( a4
          && (!*(_BYTE *)(a1 + 168) || *a4 != 42 || a4[1])
          && !(unsigned __int8)sub_180460248(v18, v16, a3, (_DWORD)a4, (__int64)v28) )
        {
          goto LABEL_23;
        }
        if ( !(unsigned __int8)sub_1800FB7C8(a1, v18) )
          goto LABEL_23;
        memset(v29, 0, sizeof(v29));
        sub_1800FB838(v18, *(_QWORD *)(v16 + 16), v29);
        v29[17] = v28[0];
        if ( (v28[0] & 8) != 0 )
        {
          v19 = 0;
        }
        else
        {
          if ( (v28[0] & 4) != 0 )
          {
            v20 = v22;
            v19 = v22;
LABEL_17:
            if ( (unsigned int)sub_180043CB0(*v10, v19, v29) == -1 )
            {
LABEL_23:
              v7 = (__int64 *)a1;
              goto LABEL_24;
            }
            if ( (v28[0] & 4) != 0 )
            {
              v22 = v20 + 1;
            }
            else if ( (v28[0] & 2) == 0 )
            {
LABEL_20:
              ++v24;
              if ( a5 )
                *a5 |= v28[0];
              v13 = 1;
              goto LABEL_23;
            }
            ++v12;
            goto LABEL_20;
          }
          v19 = v24;
          if ( (v28[0] & 2) != 0 )
            v19 = v12;
        }
        v20 = v22;
        goto LABEL_17;
      }
    }
LABEL_24:
    v8 = a2;
    ++v6;
  }
  while ( v6 < v14 );
  if ( !v13 )
  {
LABEL_28:
    sub_1800ECCC4((void **)v10);
    return v11;
  }
  v11 = 0;
  *a6 = v10;
  return v11;
}
