/*
 * XREFs of ?GetQICacheEntry@@YGHPBG0PAUQICACHEENTRY@@@Z @ 0x69ABEE87
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z @ 0x6991CB8D (-_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge GetQICacheEntry@<eax>(
        const WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        PVOID pvData,
        const unsigned __int16 *a4,
        struct QICACHEENTRY *a5)
{
  DWORD pcbData; // [esp+4h] [ebp-8h] BYREF

  pcbData = 16;
  return RegGetValueW(HKEY_CURRENT_USER, a2, a1, 8u, 0, pvData, &pcbData) == 0;
}
