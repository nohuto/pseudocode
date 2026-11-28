/*
 * XREFs of sub_1805876C0 @ 0x1805876C0
 * Callers:
 *     sub_18007923C @ 0x18007923C (sub_18007923C.c)
 * Callees:
 *     sub_18058767C @ 0x18058767C (sub_18058767C.c)
 */

__int64 __fastcall sub_1805876C0(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, int a6)
{
  _DWORD *v6; // rbx
  int v7; // r10d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v16; // [rsp+48h] [rbp+10h] BYREF

  v6 = a5;
  v7 = 0;
  if ( a2 || a3 || a4 || a5 )
  {
    v7 = sub_18058767C(a1, (__int64)&v16, (int)a3);
    if ( v7 >= 0 )
    {
      if ( a2 )
        *a2 = v16;
      if ( a3 || a4 || v6 )
      {
        v7 = sub_18058767C(a1, (__int64)&v16, v12);
        if ( v7 >= 0 )
        {
          if ( a3 )
            *a3 = v16 != 0;
          if ( a4 || v6 )
          {
            v7 = sub_18058767C(a1, (__int64)&v16, v13);
            if ( v7 >= 0 )
            {
              if ( a4 )
                *a4 = v16 != 0;
              if ( v6 )
              {
                v7 = sub_18058767C(a1, (__int64)&v16, v14);
                if ( v7 >= 0 )
                  *v6 = v16 - a6;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
