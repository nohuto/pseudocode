/*
 * XREFs of QueryFlags @ 0x1C00626DC
 * Callers:
 *     GetEnterpriseContext @ 0x1C00620D4 (GetEnterpriseContext.c)
 *     SrpGetEvaluationFlags @ 0x1C0062A74 (SrpGetEvaluationFlags.c)
 * Callees:
 *     GetPointersOfAttributesValues @ 0x1C00621C0 (GetPointersOfAttributesValues.c)
 *     QueryAttributes @ 0x1C0062404 (QueryAttributes.c)
 */

__int64 __fastcall QueryFlags(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  int v5; // r14d
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  _QWORD *v8; // [rsp+60h] [rbp+18h] BYREF
  _QWORD *v9; // [rsp+68h] [rbp+20h] BYREF

  P = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v5 = QueryAttributes(a1, (a3 != 0LL ? 8 : 0) | (a2 != 0LL), &P);
  if ( v5 >= 0 )
  {
    GetPointersOfAttributesValues(
      (__int64)P,
      (_QWORD *)((unsigned __int64)&v9 & -(__int64)(((a3 != 0LL ? 8 : 0) | (a2 != 0LL) & 8) != 0)),
      (_QWORD *)((unsigned __int64)&v8 & -(__int64)(a2 != 0LL)),
      0LL,
      0LL);
    if ( a2 && v8 )
      *a2 = *v8;
    if ( a3 && v9 )
      *a3 = *v9;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v5;
}
