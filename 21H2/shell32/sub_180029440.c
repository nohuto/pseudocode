/*
 * XREFs of sub_180029440 @ 0x180029440
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000E6B8 @ 0x18000E6B8 (sub_18000E6B8.c)
 *     sub_180029558 @ 0x180029558 (sub_180029558.c)
 *     sub_18002960C @ 0x18002960C (sub_18002960C.c)
 *     sub_180029BA4 @ 0x180029BA4 (sub_180029BA4.c)
 *     sub_180029C6C @ 0x180029C6C (sub_180029C6C.c)
 *     sub_18002F3C8 @ 0x18002F3C8 (sub_18002F3C8.c)
 *     sub_180104BE0 @ 0x180104BE0 (sub_180104BE0.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802A8D38 @ 0x1802A8D38 (sub_1802A8D38.c)
 */

__int64 __fastcall sub_180029440(__int64 a1, unsigned int a2, char *a3, unsigned int *a4)
{
  unsigned int v6; // esi
  unsigned int v8; // ebx
  __int64 v10; // rdx
  BOOL v12; // r12d
  bool v13; // sf
  int v14; // eax
  unsigned int v15; // [rsp+68h] [rbp+48h] BYREF
  __int64 v16; // [rsp+78h] [rbp+58h] BYREF

  v6 = 0;
  v8 = 0;
  v16 = 0LL;
  v15 = 0;
  memset(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      if ( !(unsigned int)sub_180029C6C(a1, &v16) )
        break;
      sub_18002960C(a1, &v16, &a3[8 * v8], &v15);
      v8 = v15;
    }
    while ( v15 < a2 );
    if ( v8 < a2 )
    {
      do
      {
        if ( !(unsigned int)sub_180029BA4(a1, &v16) )
          break;
        sub_18002960C(a1, &v16, &a3[8 * v8], &v15);
        v8 = v15;
      }
      while ( v15 < a2 );
      if ( v8 < a2 )
      {
        do
        {
          if ( !(unsigned int)sub_18002F3C8(a1 + 24, &v16) )
            break;
          sub_18002960C(a1, &v16, &a3[8 * v8], &v15);
          v8 = v15;
        }
        while ( v15 < a2 );
        if ( v8 < a2 )
        {
          do
          {
            if ( !(unsigned int)sub_18002F3C8(a1 + 88, &v16) )
              break;
            sub_18002960C(a1, &v16, &a3[8 * v8], &v15);
            v8 = v15;
          }
          while ( v15 < a2 );
          if ( v8 < a2 )
          {
            do
            {
              if ( !(unsigned int)sub_1802A8D38(a1, a1 + 152, &v16) )
                break;
              sub_18002960C(a1, &v16, &a3[8 * v8], &v15);
              v8 = v15;
            }
            while ( v15 < a2 );
            if ( v8 < a2 )
            {
              do
              {
                if ( !(unsigned int)sub_1802A8D38(a1, a1 + 168, &v16) )
                  break;
                sub_18002960C(a1, &v16, &a3[8 * v8], &v15);
                v8 = v15;
              }
              while ( v15 < a2 );
              if ( v8 < a2 )
              {
                do
                {
                  v12 = 0;
                  v16 = 0LL;
                  if ( !*(_DWORD *)(a1 + 720) )
                    break;
                  while ( !v12 )
                  {
                    if ( (unsigned int)sub_180104BE0(a1 + 184) )
                    {
                      v13 = (int)sub_18000E6B8(0x80u, *(_QWORD *)(a1 + 16), a1 + 196, &v16) < 0;
                      v14 = *(_DWORD *)(a1 + 720);
                      v12 = !v13;
                    }
                    else
                    {
                      *(_DWORD *)(a1 + 720) = 0;
                      v14 = 0;
                    }
                    if ( !v14 )
                    {
                      if ( !v12 )
                        goto LABEL_33;
                      break;
                    }
                  }
                  sub_18002960C(a1, &v16, &a3[8 * v8], &v15);
                  v8 = v15;
                }
                while ( v15 < a2 );
LABEL_33:
                if ( v8 < a2 )
                {
                  do
                  {
                    if ( !(unsigned int)sub_1802A8D38(a1, a1 + 728, &v16) )
                      break;
                    sub_18002960C(a1, &v16, &a3[8 * v8], &v15);
                    v8 = v15;
                  }
                  while ( v15 < a2 );
                  if ( v8 < a2 )
                  {
                    do
                    {
                      if ( !(unsigned int)sub_1802A8D38(a1, a1 + 744, &v16) )
                        break;
                      sub_18002960C(a1, &v16, &a3[8 * v8], &v15);
                      v8 = v15;
                    }
                    while ( v15 < a2 );
                    while ( v8 < a2 && (unsigned int)sub_1802A8D38(a1, a1 + 760, &v16) )
                    {
                      sub_18002960C(a1, &v16, &a3[8 * v8], &v15);
                      v8 = v15;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  LOBYTE(v10) = 1;
  sub_180029558(&unk_180704220, v10, 0LL);
  if ( v8 < a2 )
  {
    do
    {
      if ( !(unsigned int)sub_1802A8D38(a1, a1 + 776, &v16) )
        break;
      sub_18002960C(a1, &v16, &a3[8 * v8], &v15);
      v8 = v15;
    }
    while ( v15 < a2 );
    while ( v8 < a2 && (unsigned int)sub_1802A8D38(a1, a1 + 792, &v16) )
    {
      sub_18002960C(a1, &v16, &a3[8 * v8], &v15);
      v8 = v15;
    }
  }
  if ( a4 )
    *a4 = v8;
  LOBYTE(v6) = v8 == 0;
  return v6;
}
