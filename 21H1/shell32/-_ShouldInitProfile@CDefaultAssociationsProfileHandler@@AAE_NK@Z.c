/*
 * XREFs of ?_ShouldInitProfile@CDefaultAssociationsProfileHandler@@AAE_NK@Z @ 0x69BD874F
 * Callers:
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z @ 0x69BD7B20 (-OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall CDefaultAssociationsProfileHandler::_ShouldInitProfile(
        CDefaultAssociationsProfileHandler *this,
        char a2)
{
  char v2; // bl
  int v4; // [esp+4h] [ebp-Ch] BYREF
  int v5; // [esp+8h] [ebp-8h] BYREF

  v2 = 1;
  if ( (a2 & 8) != 0 )
  {
    v5 = 4;
    if ( (int)SHWindowsPolicyGetValue(POLID_DisableRoamedProfileInit, &v4, &v5) >= 0 )
      return v4 == 0;
  }
  return v2;
}
