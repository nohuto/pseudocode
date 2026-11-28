/*
 * XREFs of sub_18053EB5C @ 0x18053EB5C
 * Callers:
 *     sub_18053F714 @ 0x18053F714 (sub_18053F714.c)
 * Callees:
 *     sub_18052E228 @ 0x18052E228 (sub_18052E228.c)
 *     sub_18053E9A4 @ 0x18053E9A4 (sub_18053E9A4.c)
 */

__int64 sub_18053EB5C(__int64 a1, unsigned int a2, HBITMAP *a3, ...)
{
  int v4; // ebx
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp+20h] BYREF
  va_list hMema; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(hMema, a3);
  hMem = va_arg(va1, HLOCAL);
  v6 = a2;
  v4 = sub_18052E228(0LL, L"bmp", 1, (void **)hMema, &v6, 0LL, 0);
  if ( v4 >= 0 )
  {
    v4 = sub_18053E9A4((__int64)hMem, v6, a3);
    LocalFree(hMem);
  }
  return (unsigned int)v4;
}
