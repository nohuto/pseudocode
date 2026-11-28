/*
 * XREFs of sub_18035CB40 @ 0x18035CB40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18035CB40(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( (int)dwmapi_106(0LL, &v5) >= 0 )
  {
    LOBYTE(v3) = v5 != 0;
    *a2 = v3;
  }
  return 0LL;
}
