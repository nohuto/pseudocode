/*
 * XREFs of sub_1804F8084 @ 0x1804F8084
 * Callers:
 *     sub_1804F6A20 @ 0x1804F6A20 (sub_1804F6A20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804F6DF0 @ 0x1804F6DF0 (sub_1804F6DF0.c)
 *     sub_1804F6E60 @ 0x1804F6E60 (sub_1804F6E60.c)
 */

int __fastcall sub_1804F8084(__int64 a1, IStream *a2, char a3)
{
  int result; // eax
  unsigned int v7; // esi
  int v8; // edi
  unsigned int pv; // [rsp+20h] [rbp-28h] BYREF

  result = IStream_Read(a2, &pv, 4u);
  if ( result >= 0 )
  {
    v7 = pv;
    result = IStream_Read(a2, &pv, 4u);
    if ( result >= 0 )
    {
      v8 = pv;
      if ( a3 )
      {
        result = sub_1804F6E60(a1 + 32, v7);
        if ( result >= 0 )
          return sub_1804F6DF0(a1 + 32, v8);
      }
    }
  }
  return result;
}
