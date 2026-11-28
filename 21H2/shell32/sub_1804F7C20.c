/*
 * XREFs of sub_1804F7C20 @ 0x1804F7C20
 * Callers:
 *     sub_1804F7D18 @ 0x1804F7D18 (sub_1804F7D18.c)
 *     sub_1804F7F48 @ 0x1804F7F48 (sub_1804F7F48.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1804F7C20(IStream *a1, __int64 a2)
{
  HRESULT result; // eax
  __int64 v4; // r8
  _WORD pv[4]; // [rsp+20h] [rbp-18h] BYREF

  result = IStream_Read(a1, pv, 8u);
  v4 = 0LL;
  if ( result >= 0 )
  {
    do
    {
      *(_DWORD *)(a2 + 4 * v4) = (__int16)pv[v4];
      ++v4;
    }
    while ( v4 < 4 );
  }
  return result;
}
