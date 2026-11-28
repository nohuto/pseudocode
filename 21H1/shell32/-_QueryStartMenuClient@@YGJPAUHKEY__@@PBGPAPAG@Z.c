/*
 * XREFs of ?_QueryStartMenuClient@@YGJPAUHKEY__@@PBGPAPAG@Z @ 0x69AC288D
 * Callers:
 *     ?_QueryCurrentUserDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z @ 0x69962A31 (-_QueryCurrentUserDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z.c)
 *     ?_QueryCurrentHKLMMachineDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z @ 0x69AC2840 (-_QueryCurrentHKLMMachineDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AllocStringWithREGSAM@@YGJPAUHKEY__@@PBGKPAPAG@Z @ 0x69AC1730 (-_AllocStringWithREGSAM@@YGJPAUHKEY__@@PBGKPAPAG@Z.c)
 */

int __userpurge _QueryStartMenuClient@<eax>(
        int a1@<edx>,
        HKEY a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int result; // eax
  HKEY v7; // ecx
  unsigned int v8; // [esp+0h] [ebp-214h]
  unsigned __int16 **v9; // [esp+4h] [ebp-210h]
  unsigned __int16 v10[260]; // [esp+8h] [ebp-20Ch] BYREF

  result = StringCchPrintfW((va_list)a3, v10, 260, L"SOFTWARE\\Clients\\%s", a1);
  if ( result >= 0 )
    return _AllocStringWithREGSAM(v10, a2, v7, a3, v8, v9);
  return result;
}
