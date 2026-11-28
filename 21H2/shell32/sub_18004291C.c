/*
 * XREFs of sub_18004291C @ 0x18004291C
 * Callers:
 *     sub_180041F70 @ 0x180041F70 (sub_180041F70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180120B1C @ 0x180120B1C (sub_180120B1C.c)
 *     sub_180120DB4 @ 0x180120DB4 (sub_180120DB4.c)
 *     sub_180120E30 @ 0x180120E30 (sub_180120E30.c)
 *     sub_1801DD1EC @ 0x1801DD1EC (sub_1801DD1EC.c)
 *     sub_1801DFF80 @ 0x1801DFF80 (sub_1801DFF80.c)
 */

char __fastcall sub_18004291C(_QWORD *a1, int a2, int a3)
{
  char v3; // di
  int v5; // eax
  __int64 *v6; // r14
  __int64 v7; // r15
  int v8; // r12d
  int v9; // ebx
  int v10; // eax
  __int64 *v11; // r14
  __int64 v12; // r15
  int v13; // r12d
  int v14; // ebx
  int v15; // eax
  int v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+44h] [rbp-1Ch] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  if ( a1[20] )
  {
    v5 = 0;
  }
  else
  {
    a1[20] = 0LL;
    v5 = sub_180120DB4(sub_1801DC900, a1);
  }
  if ( !v5 )
  {
    v6 = a1 + 18;
    v19 = 0x418A073AA3BC7C75LL;
    if ( a1[18] )
    {
      v10 = 0;
    }
    else
    {
      v17 = 0;
      v18 = 0;
      sub_180120B1C((unsigned int)&v19, a2, a3, (unsigned int)&v17, 0LL, (__int64)&v18);
      v7 = *v6;
      v8 = v17;
      v9 = v19;
      if ( *v6 )
      {
        LOBYTE(v20) = 0;
        HIDWORD(v20) = GetLastError();
        sub_1801DFF80(v7);
        sub_1801DD1EC(&v20);
      }
      *v6 = 0LL;
      v10 = sub_180120E30((int)a1 + 144, v9, v8, (unsigned int)sub_1801DC8E0, (__int64)a1);
    }
    if ( !v10 )
    {
      v11 = a1 + 19;
      v20 = 0x418A073AA3BC88F5LL;
      if ( a1[19] )
      {
        v15 = 0;
      }
      else
      {
        v17 = 0;
        v18 = 0;
        sub_180120B1C((unsigned int)&v20, a2, a3, (unsigned int)&v17, 0LL, (__int64)&v18);
        v12 = *v11;
        v13 = v17;
        v14 = v20;
        if ( *v11 )
        {
          LOBYTE(v19) = 0;
          HIDWORD(v19) = GetLastError();
          sub_1801DFF80(v12);
          sub_1801DD1EC(&v19);
        }
        *v11 = 0LL;
        v15 = sub_180120E30((int)a1 + 152, v14, v13, (unsigned int)sub_1801DC8E0, (__int64)a1);
      }
      if ( !v15 )
        return 1;
    }
  }
  return v3;
}
