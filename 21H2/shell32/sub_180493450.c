/*
 * XREFs of sub_180493450 @ 0x180493450
 * Callers:
 *     sub_180493214 @ 0x180493214 (sub_180493214.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1804057A8 @ 0x1804057A8 (sub_1804057A8.c)
 *     sub_18048C3F4 @ 0x18048C3F4 (sub_18048C3F4.c)
 */

double *__fastcall sub_180493450(__int64 a1, double a2, double **a3)
{
  double *v3; // rdx
  unsigned __int64 v4; // rdi
  double *result; // rax
  double *v8; // r8
  unsigned __int64 v9; // rdx

  v3 = a3[1];
  v4 = 1LL;
  if ( v3 )
    v4 = (unsigned __int64)v3 + 1;
  if ( v4 <= (unsigned __int64)a3[3] || (result = (double *)sub_1804057A8((__int64)a3, v4), (int)result >= 0) )
  {
    v8 = a3[1];
    if ( v8 )
      memmove(*a3 + 1, *a3, 8LL * (_QWORD)v8);
    result = *a3;
    a3[1] = (double *)v4;
    if ( result )
      *result = a2;
  }
  v9 = (unsigned __int64)a3[1] - 1;
  if ( v9 >= *(_QWORD *)(a1 + 32) )
    return (double *)sub_18048C3F4(a3, v9);
  return result;
}
