/*
 * XREFs of sub_180006290 @ 0x180006290
 * Callers:
 *     sub_180003A04 @ 0x180003A04 (sub_180003A04.c)
 *     sub_180003FA8 @ 0x180003FA8 (sub_180003FA8.c)
 *     sub_1800072E8 @ 0x1800072E8 (sub_1800072E8.c)
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 *     sub_180457B6C @ 0x180457B6C (sub_180457B6C.c)
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180006290(IUnknown *a1, __int64 a2, _WORD *a3)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = sub_18008AEDC(ppidl, 0LL);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
