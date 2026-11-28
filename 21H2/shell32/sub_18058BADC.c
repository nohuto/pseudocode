/*
 * XREFs of sub_18058BADC @ 0x18058BADC
 * Callers:
 *     sub_18058A8F0 @ 0x18058A8F0 (sub_18058A8F0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     sub_18058BA10 @ 0x18058BA10 (sub_18058BA10.c)
 *     sub_18058BFE8 @ 0x18058BFE8 (sub_18058BFE8.c)
 *     sub_18058C540 @ 0x18058C540 (sub_18058C540.c)
 *     sub_18058C6CC @ 0x18058C6CC (sub_18058C6CC.c)
 *     sub_18058CF54 @ 0x18058CF54 (sub_18058CF54.c)
 *     sub_18058CFEC @ 0x18058CFEC (sub_18058CFEC.c)
 */

__int64 __fastcall sub_18058BADC(__int64 a1, __int64 a2, char a3, _DWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // r13
  int v10; // ebx
  unsigned int **v11; // r14
  int v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // r12d
  int v15; // eax
  unsigned int v16; // ebp
  unsigned int v17; // esi
  __int64 *v18; // rdi
  unsigned __int16 *v19; // rax
  LPVOID v20; // rax
  void *v21; // r12
  __int64 *v23; // [rsp+20h] [rbp-48h] BYREF
  unsigned int **v25; // [rsp+88h] [rbp+20h] BYREF

  v5 = a5;
  *a5 = 0LL;
  if ( a4 )
    *a4 = 0;
  v10 = sub_18058C540(a1, &v25);
  if ( v10 >= 0 )
  {
    v11 = v25;
    if ( !a2 )
      goto LABEL_32;
    v12 = sub_18058C6CC(a1, a2, &a5);
    v10 = v12;
    if ( !v12 )
    {
      if ( *v11 )
        v13 = **v11;
      else
        v13 = 0;
      v14 = (unsigned int)a5;
      v10 = sub_18058CF54(v13 - (unsigned int)a5, &v23);
      if ( v10 >= 0 )
      {
        v15 = a3 & 2;
        if ( (a3 & 1) != 0 )
        {
          v16 = v14;
          if ( (a3 & 2) != 0 )
            v16 = v13;
          v17 = 0;
        }
        else
        {
          v17 = v14 + 1;
          v16 = v13;
          if ( !v15 )
            v17 = v13;
        }
        v18 = v23;
        do
        {
          if ( v17 >= v16 )
            break;
          if ( v17 != v14 )
          {
            v19 = (unsigned __int16 *)sub_180049680(**(int ***)(a1 + 24), v17);
            if ( v19 )
            {
              v20 = SHELL32_20(v19);
              v21 = v20;
              if ( v20 )
              {
                v10 = sub_18058BA10(v18, (__int64)v20);
                if ( v10 < 0 )
                  CoTaskMemFree(v21);
              }
              v14 = (unsigned int)a5;
            }
            else
            {
              v10 = -2147467259;
            }
          }
          ++v17;
        }
        while ( v10 >= 0 );
        v11 = v25;
        if ( v10 >= 0 )
        {
          v10 = sub_18058CFEC(v18, v5);
          if ( v10 >= 0 )
          {
            if ( a4 )
              *a4 = 1;
          }
        }
        sub_18058BFE8(v18);
      }
      goto LABEL_33;
    }
    if ( v12 >= 0 )
LABEL_32:
      v10 = sub_18058CFEC(v11, v5);
LABEL_33:
    sub_18058BFE8(v11);
  }
  return (unsigned int)v10;
}
