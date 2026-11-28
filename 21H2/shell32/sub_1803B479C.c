/*
 * XREFs of sub_1803B479C @ 0x1803B479C
 * Callers:
 *     sub_1803B61EC @ 0x1803B61EC (sub_1803B61EC.c)
 *     sub_1803B8380 @ 0x1803B8380 (sub_1803B8380.c)
 *     sub_1803B88F8 @ 0x1803B88F8 (sub_1803B88F8.c)
 *     sub_1803B8A54 @ 0x1803B8A54 (sub_1803B8A54.c)
 *     sub_1803BA218 @ 0x1803BA218 (sub_1803BA218.c)
 *     sub_1803BA334 @ 0x1803BA334 (sub_1803BA334.c)
 *     sub_1803BAB38 @ 0x1803BAB38 (sub_1803BAB38.c)
 *     sub_1803BB1A4 @ 0x1803BB1A4 (sub_1803BB1A4.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1803B7098 @ 0x1803B7098 (sub_1803B7098.c)
 */

__int64 sub_1803B479C(__int64 a1, _WORD *a2, char *a3, ...)
{
  int v5; // ebx
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF
  va_list pva; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(pva, a3);
  pv = va_arg(va1, LPVOID);
  *(_WORD *)a3 = 0;
  if ( a2 && *a2 )
  {
    v5 = sub_1803B7098(a1, (LPVOID *)pva);
    if ( v5 >= 0 )
    {
      v5 = sub_180093F10(a3, 260LL, (const char *)L"%s_%s", pv, a2);
      CoTaskMemFree(pv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
