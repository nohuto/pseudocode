/*
 * XREFs of sub_1800258B4 @ 0x1800258B4
 * Callers:
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 * Callees:
 *     sub_180025944 @ 0x180025944 (sub_180025944.c)
 */

_WORD *__fastcall sub_1800258B4(__int64 a1, __int64 a2, va_list *a3)
{
  _WORD *v4; // rax
  void *v5; // rbx
  _WORD *Buffer; // [rsp+68h] [rbp+20h] BYREF

  Buffer = 0LL;
  v4 = (_WORD *)sub_180025944();
  v5 = v4;
  if ( v4 )
  {
    if ( *v4 )
    {
      FormatMessageW(0x500u, v4, 0, 0, (LPWSTR)&Buffer, 0, a3);
    }
    else
    {
      Buffer = v4;
      v5 = 0LL;
    }
    LocalFree(v5);
  }
  return Buffer;
}
