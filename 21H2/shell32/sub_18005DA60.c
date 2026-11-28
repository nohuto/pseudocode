/*
 * XREFs of sub_18005DA60 @ 0x18005DA60
 * Callers:
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800C38C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 * Callees:
 *     sub_18005DBAC @ 0x18005DBAC (sub_18005DBAC.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800C5EE0 @ 0x1800C5EE0 (sub_1800C5EE0.c)
 *     sub_1800C6254 @ 0x1800C6254 (sub_1800C6254.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     memset @ 0x18011552C (memset.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18005DA60(char **a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v7; // r15
  unsigned int v8; // ebx
  size_t v9; // r14
  char *v10; // rax
  char *v11; // rbp
  char *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // xmm0_8
  char *v15; // rax
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // ebx
  unsigned __int64 v20; // r12
  _DWORD *v21; // r14
  char *v22; // rbp
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  _BYTE v26[320]; // [rsp+30h] [rbp-198h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+0h]

  sub_18005DBAC(a4, v26);
  v7 = (unsigned __int64)a1[1];
  if ( v7 )
  {
    if ( a3 == v7 )
    {
      v8 = 1;
      v20 = 0LL;
      v21 = (_DWORD *)(a2 + 4);
      v22 = &(*a1)[-a2];
      do
      {
        if ( (*(_DWORD *)&v22[(_QWORD)v21 + 4] != v21[1])
           + (*(_DWORD *)&v22[(_QWORD)v21] != *v21)
           + (*(_DWORD *)&v22[(_QWORD)v21 + 8] != v21[2])
           + (unsigned int)(*(_DWORD *)&v22[(_QWORD)v21 - 4] != *(v21 - 1))
           - 1 <= 1 )
          v8 = 9;
        if ( EqualRect((const RECT *)&v22[(_QWORD)v21 - 4], (const RECT *)(v21 - 1))
          || (*(_DWORD *)&v22[(_QWORD)v21] != *v21)
           + (*(_DWORD *)&v22[(_QWORD)v21 + 4] != v21[1])
           + (*(_DWORD *)&v22[(_QWORD)v21 + 8] != v21[2])
           + (unsigned int)(*(_DWORD *)&v22[(_QWORD)v21 - 4] != *(v21 - 1))
           - 1 <= 1 )
        {
          v23 = *(_DWORD *)&v22[(_QWORD)v21 + 12];
          if ( v21[3] <= v23 )
          {
            if ( v21[3] < v23 )
              v8 = 6;
          }
          else
          {
            v8 = 5;
          }
        }
        else
        {
          if ( *(_DWORD *)&v22[(_QWORD)v21 + 12] != v21[3] )
            break;
          v8 = 2;
        }
        ++v20;
        v21 += 6;
      }
      while ( v20 < v7 );
    }
    else
    {
      v8 = 4 - (v7 < a3);
    }
  }
  else
  {
    v8 = 10;
  }
  v9 = 24 * a3;
  if ( !is_mul_ok(a3, 0x18uLL) )
    v9 = -1LL;
  v10 = (char *)sub_180114E20(v9, &unk_180704D38);
  v11 = v10;
  if ( v10 )
    memset(v10, 0, v9);
  else
    v11 = 0LL;
  v12 = *a1;
  *a1 = v11;
  if ( v12 )
  {
    sub_180069DF0(v12);
    v11 = *a1;
  }
  if ( !v11 )
  {
    v18 = -2147024882;
    v24 = 2147942414LL;
    v25 = 178LL;
LABEL_35:
    sub_1800D1940(retaddr, v25, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v24);
    goto LABEL_16;
  }
  a1[1] = (char *)a3;
  if ( a3 )
  {
    v13 = 0LL;
    do
    {
      v14 = *(_QWORD *)(v13 + a2 + 16);
      v15 = *a1;
      *(_OWORD *)&v15[v13] = *(_OWORD *)(v13 + a2);
      *(_QWORD *)&v15[v13 + 16] = v14;
      v13 += 24LL;
      --a3;
    }
    while ( a3 );
    a3 = (unsigned __int64)a1[1];
  }
  _o_qsort(*a1, a3, 24LL, sub_1805A5410);
  LOBYTE(v16) = 1;
  v17 = sub_1800C6254(a1, v26, v16, v8);
  v18 = v17;
  if ( v17 < 0 )
  {
    v24 = (unsigned int)v17;
    v25 = 202LL;
    goto LABEL_35;
  }
  v18 = 0;
LABEL_16:
  sub_1800C5EE0(v26);
  return v18;
}
