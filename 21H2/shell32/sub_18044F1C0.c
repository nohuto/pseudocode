/*
 * XREFs of sub_18044F1C0 @ 0x18044F1C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804532DC @ 0x1804532DC (sub_1804532DC.c)
 */

__int64 __fastcall sub_18044F1C0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ecx

  v4 = sub_1804532DC(a1 - 56);
  *a3 = v4;
  v5 = -2147467259;
  if ( v4 != -1 )
    return 0;
  return v5;
}
