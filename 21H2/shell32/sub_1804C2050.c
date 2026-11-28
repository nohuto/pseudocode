/*
 * XREFs of sub_1804C2050 @ 0x1804C2050
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804C2050(__int64 a1, bool *a2)
{
  int v2; // ebx
  __int64 v3; // rdx

  *a2 = 0;
  v2 = *(_DWORD *)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 >= 0 )
  {
    v2 = 0;
    *a2 = *(_DWORD *)(a1 + 40) < *(_DWORD *)(a1 + 44);
    if ( *(_DWORD *)(a1 + 52) != *(_DWORD *)(v3 + 88) )
    {
      v2 = -2147483636;
      *(_DWORD *)(a1 + 48) = -2147483636;
      RoOriginateError(2147483660LL, 0LL);
      *a2 = 0;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v2, 0LL);
  }
  return (unsigned int)v2;
}
