/*
 * XREFs of sub_180529C78 @ 0x180529C78
 * Callers:
 *     sub_1805297F0 @ 0x1805297F0 (sub_1805297F0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_18043F2D0 @ 0x18043F2D0 (sub_18043F2D0.c)
 *     sub_1805248D8 @ 0x1805248D8 (sub_1805248D8.c)
 *     sub_180528EC8 @ 0x180528EC8 (sub_180528EC8.c)
 *     sub_180528F48 @ 0x180528F48 (sub_180528F48.c)
 *     sub_180529038 @ 0x180529038 (sub_180529038.c)
 *     sub_180529540 @ 0x180529540 (sub_180529540.c)
 *     sub_180529B68 @ 0x180529B68 (sub_180529B68.c)
 *     sub_18052C850 @ 0x18052C850 (sub_18052C850.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180529C78(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  unsigned int v6; // r12d
  unsigned int v7; // eax
  char v8; // r13
  int v9; // eax
  unsigned __int64 i; // rsi
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // rdx
  _QWORD *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rsi
  HKEY v18; // [rsp+20h] [rbp-49h]
  unsigned int v19; // [rsp+30h] [rbp-39h]
  __int64 v20; // [rsp+38h] [rbp-31h] BYREF
  __int64 v21; // [rsp+40h] [rbp-29h] BYREF
  __int128 v22; // [rsp+48h] [rbp-21h] BYREF
  int v23; // [rsp+58h] [rbp-11h]
  __int64 v24; // [rsp+60h] [rbp-9h] BYREF
  bool v25; // [rsp+68h] [rbp-1h]
  char v26; // [rsp+69h] [rbp+0h]
  unsigned int v27; // [rsp+6Ch] [rbp+3h]
  int v28; // [rsp+70h] [rbp+7h]
  __int64 v29; // [rsp+78h] [rbp+Fh]
  bool v30; // [rsp+D0h] [rbp+67h] BYREF
  _QWORD *v31; // [rsp+D8h] [rbp+6Fh]
  _QWORD *v32; // [rsp+E0h] [rbp+77h]
  char v33; // [rsp+E8h] [rbp+7Fh] BYREF

  v32 = (_QWORD *)a3;
  v31 = a2;
  v4 = 0LL;
  v21 = 0LL;
  LODWORD(v5) = sub_1805248D8(
                  *(_QWORD *)(a1 + 120),
                  *(_QWORD *)(a1 + 136),
                  *(_QWORD *)(a1 + 144),
                  *(_QWORD *)(a1 + 152),
                  v18,
                  (__int64)&v21);
  if ( (int)v5 < 0 )
  {
    if ( (_DWORD)v5 == -2147024846 )
      LODWORD(v5) = 0;
  }
  else
  {
    v6 = 0;
    v7 = 0;
    v19 = 0;
    v8 = 1;
    v33 = 1;
    do
    {
      if ( !v8 || v7 >= *(_DWORD *)(a1 + 128) )
        break;
      v22 = 0LL;
      v23 = 0;
      v9 = sub_180529B68(a1, v21, v6, (__int64)&v22, &v33);
      v5 = v9;
      v8 = v33;
      if ( v9 >= 0 && v33 )
      {
        for ( i = 0LL; ; ++i )
        {
          if ( v5 < 0 || i >= *(_QWORD *)(a1 + 88) )
          {
            v4 = 0LL;
            goto LABEL_30;
          }
          v11 = 0;
          LODWORD(v20) = 0;
          v30 = 0;
          v29 = v4 + *v31;
          if ( sub_180528EC8(v29, (__int64)&v22, &v30) )
            break;
          if ( sub_180528F48(v29, *(const WCHAR **)(a1 + 120), (__int64)&v22, &v20) )
          {
            v11 = v20;
            break;
          }
          v4 += 24LL;
        }
        v4 = 0LL;
        v20 = 0LL;
        v13 = 2LL;
        if ( v11 > 0 )
          v13 = 10LL;
        LODWORD(v5) = sub_18052C850(v22, v13, v12, &v20);
        if ( (int)v5 >= 0 )
        {
          if ( !v11 && sub_180529038((const WCHAR **)(*v31 + 24 * i), *(const WCHAR **)(a1 + 120), (LPCWCH *)&v22) )
            LOBYTE(v4) = 1;
          sub_1802AF584(&v24, &v20);
          v25 = v30;
          v26 = v4;
          v27 = v6;
          v28 = v11;
          if ( (_BYTE)v4 && !v11 )
            ++v19;
          LODWORD(v5) = 0;
          v14 = v32;
          v15 = v32[1];
          if ( v15 != v32[3] || (LODWORD(v5) = sub_18043F2D0((__int64)v32, v15 + 1), (int)v5 >= 0) )
          {
            v16 = *v14 + 24 * v14[1]++;
            if ( v16 )
            {
              sub_1802AF584((__int64 *)v16, &v24);
              *(_BYTE *)(v16 + 8) = v30;
              *(_BYTE *)(v16 + 9) = v4;
              *(_DWORD *)(v16 + 12) = v6;
              *(_DWORD *)(v16 + 16) = v11;
            }
          }
          sub_1800056F0(&v24);
          v4 = 0LL;
        }
        sub_1800056F0(&v20);
      }
LABEL_30:
      ++v6;
      sub_180529540((LPVOID *)&v22);
      v7 = v19;
    }
    while ( (int)v5 >= 0 );
  }
  sub_1800056F0(&v21);
  return (unsigned int)v5;
}
