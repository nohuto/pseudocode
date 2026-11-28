/*
 * XREFs of ?SetElementPropertyPath@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PBG@Z @ 0x69C2EADD
 * Callers:
 *     ?SetElementPropertyPathFromItem@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PAUIShellItem@@W4_SIGDN@@@Z @ 0x69C2EB78 (-SetElementPropertyPathFromItem@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PAUIShellItem@@W4_SIG.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?LTRPathFromPathLocalAlloc@@YGJPBGPAPAG@Z @ 0x69C2E1EB (-LTRPathFromPathLocalAlloc@@YGJPBGPAPAG@Z.c)
 */

int __userpurge SetElementPropertyPath@<eax>(
        const struct DirectUI::PropertyInfo *a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const struct DirectUI::PropertyInfo *a4,
        const unsigned __int16 *a5)
{
  const unsigned __int16 *v7; // esi
  struct DirectUI::Value *String; // esi
  int v9; // edi
  HLOCAL hMem[4]; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v7 = (const unsigned __int16 *)a3;
  v12 = 0;
  if ( a3 )
  {
    hMem[0] = 0;
    LOBYTE(v12) = 1;
    LocalFree(0);
    if ( LTRPathFromPathLocalAlloc((unsigned int)a3, (WCHAR *)hMem) >= 0 )
      v7 = (const unsigned __int16 *)hMem[0];
    String = DirectUI::Value::CreateString(v7, 0);
    LOBYTE(v12) = 2;
    LocalFree(hMem[0]);
    LOBYTE(v12) = 0;
  }
  else
  {
    String = DirectUI::Value::CreateString(&pszSubIdList, 0);
  }
  v9 = DirectUI::Element::SetValue(a2, a1, 1, String);
  v12 = 3;
  if ( String )
    DirectUI::Value::Release(String);
  return v9;
}
