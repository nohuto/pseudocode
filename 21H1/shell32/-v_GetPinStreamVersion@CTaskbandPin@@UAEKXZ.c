/*
 * XREFs of ?v_GetPinStreamVersion@CTaskbandPin@@UAEKXZ @ 0x69916D80
 * Callers:
 *     ?Next@CPinnedListEnum@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x699169B0 (-Next@CPinnedListEnum@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@PAK@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

const unsigned __int16 *__thiscall CTaskbandPin::v_GetPinStreamVersion(CTaskbandPin *this)
{
  const unsigned __int16 *pvData[2]; // [esp+0h] [ebp-8h] BYREF

  if ( SHRegGetDWORD((HKEY)&stru_69841750, pvData, pvData[0], (unsigned int *)pvData[1]) < 0 )
    return 0;
  else
    return pvData[0];
}
