/*
 * XREFs of sub_1804BA320 @ 0x1804BA320
 * Callers:
 *     sub_1804B9D24 @ 0x1804B9D24 (sub_1804B9D24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BA1CC @ 0x1804BA1CC (sub_1804BA1CC.c)
 */

__int64 __fastcall sub_1804BA320(_QWORD *pData, __int64 a2)
{
  int v4; // ebx
  GUID pguid; // [rsp+20h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+30h] [rbp-68h] BYREF

  v4 = CoCreateGuid(&pguid);
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    if ( StringFromGUID2(&pguid, sz, 39) )
    {
      v4 = sub_1804BA1CC((__int64)pData, a2, sz, 1);
      if ( v4 >= 0 )
        *(_DWORD *)(pData[72] + 180LL) = 1;
    }
  }
  return (unsigned int)v4;
}
