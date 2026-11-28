/*
 * XREFs of sub_1801D72EC @ 0x1801D72EC
 * Callers:
 *     sub_1801D6C30 @ 0x1801D6C30 (sub_1801D6C30.c)
 *     sub_1801D710C @ 0x1801D710C (sub_1801D710C.c)
 *     RegenerateUserEnvironment @ 0x1801DB770 (RegenerateUserEnvironment.c)
 * Callees:
 *     vsnprintf @ 0x180115538 (vsnprintf.c)
 */

__int64 sub_1801D72EC(char *DstBuf, __int64 a2, const char *a3, ...)
{
  int v4; // esi
  unsigned __int64 v5; // rbx
  int v6; // eax
  va_list ArgList; // [rsp+68h] [rbp+20h] BYREF

  va_start(ArgList, a3);
  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( a2 )
      *(_WORD *)DstBuf = 0;
  }
  else
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = vsnprintf(DstBuf, a2 - 1, a3, ArgList);
    if ( v6 < 0 || v6 > v5 )
    {
      *(_WORD *)&DstBuf[2 * v5] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v6 == v5 )
    {
      *(_WORD *)&DstBuf[2 * v5] = 0;
    }
  }
  return (unsigned int)v4;
}
