/*
 * XREFs of sub_18053A48C @ 0x18053A48C
 * Callers:
 *     sub_18025FB4C @ 0x18025FB4C (sub_18025FB4C.c)
 *     sub_18053A51C @ 0x18053A51C (sub_18053A51C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18053A48C(char *hActCtx, _DWORD *a2)
{
  unsigned int v2; // ebx
  _DWORD v5[4]; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  *a2 = 0;
  if ( (unsigned __int64)(hActCtx - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && QueryActCtxW(0x80000000, hActCtx, 0LL, 5u, v5, 0xCuLL, 0LL) )
  {
    v2 = 1;
    *a2 = v5[1];
  }
  return v2;
}
