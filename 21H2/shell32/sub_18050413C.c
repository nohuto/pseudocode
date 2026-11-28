/*
 * XREFs of sub_18050413C @ 0x18050413C
 * Callers:
 *     sub_1805039F8 @ 0x1805039F8 (sub_1805039F8.c)
 * Callees:
 *     sub_180597B1C @ 0x180597B1C (sub_180597B1C.c)
 *     sub_180597D98 @ 0x180597D98 (sub_180597D98.c)
 *     sub_180597DC4 @ 0x180597DC4 (sub_180597DC4.c)
 */

unsigned __int64 __fastcall sub_18050413C(unsigned int *a1)
{
  unsigned __int64 result; // rax
  unsigned int v2; // ebx
  double *v4; // rax
  __int64 v5; // xmm8_8
  double v6; // xmm1_8
  __int64 v7; // rax
  __int64 v8; // xmm7_8
  double v9; // xmm1_8
  __int64 v10; // rax
  __int64 v11; // xmm6_8
  double v12; // xmm1_8
  char v13; // al
  _QWORD v14[3]; // [rsp+28h] [rbp-39h] BYREF
  _BYTE v15[24]; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v17[72]; // [rsp+70h] [rbp+Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh] BYREF
  unsigned int v19; // [rsp+C8h] [rbp+67h] BYREF

  result = (unsigned __int64)&retaddr;
  v2 = *a1;
  if ( *a1 != a1[1] )
  {
    v19 = *a1;
    v4 = (double *)sub_180597DC4(&v19, v14);
    v5 = qword_180702778;
    if ( *v4 <= *(double *)&qword_180702778 )
      v6 = *(double *)&qword_180702778;
    else
      v6 = *(double *)sub_180597DC4(&v19, v15);
    if ( *(double *)&qword_180702780 <= v6 )
    {
      v5 = qword_180702780;
    }
    else if ( *(double *)sub_180597DC4(&v19, v16) > *(double *)&v5 )
    {
      v5 = *(__int64 *)sub_180597DC4(&v19, v17);
    }
    v7 = sub_180597DC4(&v19, v17);
    v8 = qword_180702788;
    if ( *(double *)(v7 + 8) <= *(double *)&qword_180702788 )
      v9 = *(double *)&qword_180702788;
    else
      v9 = *(double *)(sub_180597DC4(&v19, v16) + 8);
    if ( *(double *)&qword_180702758 <= v9 )
    {
      v8 = qword_180702758;
    }
    else if ( *(double *)(sub_180597DC4(&v19, v15) + 8) > *(double *)&v8 )
    {
      v8 = *(__int64 *)(sub_180597DC4(&v19, v14) + 8);
    }
    v10 = sub_180597DC4(&v19, v17);
    v11 = qword_180702760;
    if ( *(double *)(v10 + 16) <= *(double *)&qword_180702760 )
      v12 = *(double *)&qword_180702760;
    else
      v12 = *(double *)(sub_180597DC4(&v19, v16) + 16);
    if ( *(double *)&qword_180702768 <= v12 )
    {
      v11 = qword_180702768;
    }
    else if ( *(double *)(sub_180597DC4(&v19, v15) + 16) > *(double *)&v11 )
    {
      v11 = *(__int64 *)(sub_180597DC4(&v19, v14) + 16);
    }
    v14[0] = v5;
    v14[1] = v8;
    v14[2] = v11;
    sub_180597D98(0LL);
    sub_180597B1C(&v19, (v2 & (255 << v13)) >> v13, v14);
    result = v19;
    *a1 = v19;
  }
  return result;
}
