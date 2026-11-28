/*
 * XREFs of ?LogAppxContactServiceQuerySQMData@@YGXPBG_N@Z @ 0x69A6EB45
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z @ 0x69A6E054 (-GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall LogAppxContactServiceQuerySQMData(const wchar_t *a1, unsigned __int8 a2)
{
  const wchar_t *v2; // esi
  _DWORD v3[8]; // [esp+8h] [ebp-24h] BYREF

  v2 = a1;
  memset(&v3[1], 0, 0x1Cu);
  v3[0] = 16;
  if ( !a1 || !*a1 )
    v2 = L"(null)";
  v3[4] = 16;
  v3[2] = v2;
  v3[6] = a2 ^ 1;
  v3[1] = 2;
  v3[5] = 1;
  WinSqmAddToStreamEx(0, 12117, 2, v3, 0);
}
