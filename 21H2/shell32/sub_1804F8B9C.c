/*
 * XREFs of sub_1804F8B9C @ 0x1804F8B9C
 * Callers:
 *     sub_1804F6D70 @ 0x1804F6D70 (sub_1804F6D70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804F5EA0 @ 0x1804F5EA0 (sub_1804F5EA0.c)
 *     sub_1804F61A0 @ 0x1804F61A0 (sub_1804F61A0.c)
 */

HRESULT __fastcall sub_1804F8B9C(__int64 a1, IStream *a2)
{
  __int64 v2; // rdi
  HRESULT result; // eax
  DWORD pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 + 32;
  result = sub_1804F61A0(a1 + 32, &pv);
  if ( result >= 0 )
  {
    result = IStream_Write(a2, &pv, 4u);
    if ( result >= 0 )
    {
      result = sub_1804F5EA0(v2, &pv);
      if ( result >= 0 )
        return IStream_Write(a2, &pv, 4u);
    }
  }
  return result;
}
