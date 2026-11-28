/*
 * XREFs of sub_1803D399C @ 0x1803D399C
 * Callers:
 *     sub_1803D3A40 @ 0x1803D3A40 (sub_1803D3A40.c)
 *     sub_1805AA448 @ 0x1805AA448 (sub_1805AA448.c)
 * Callees:
 *     vsnprintf_0 @ 0x180115644 (vsnprintf_0.c)
 */

__int64 sub_1803D399C(char *DstBuf, __int64 a2, const char *a3, ...)
{
  int v3; // esi
  unsigned __int64 v5; // rbx
  int v6; // eax
  va_list ArgList; // [rsp+58h] [rbp+20h] BYREF

  va_start(ArgList, a3);
  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *DstBuf = 0;
  }
  else
  {
    v5 = a2 - 1;
    v3 = 0;
    v6 = vsnprintf_0(DstBuf, a2 - 1, a3, ArgList);
    if ( v6 < 0 || v6 > v5 )
    {
      DstBuf[v5] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v6 == v5 )
    {
      DstBuf[v5] = 0;
    }
  }
  return (unsigned int)v3;
}
