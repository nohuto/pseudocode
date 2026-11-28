/*
 * XREFs of _IsUserTokenAssignedAccessConfigured@8 @ 0x10151CB5
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA_N@Z @ 0x1010BD84 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     GetAssignedAccessTypeForUser @ 0x100F6D21 (GetAssignedAccessTypeForUser.c)
 *     GetSidStringFromToken @ 0x100F759F (GetSidStringFromToken.c)
 */

int __fastcall IsUserTokenAssignedAccessConfigured(void *a1, BOOL *a2)
{
  int SidStringFromToken; // esi
  int v4; // edx
  BOOL v5; // eax
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  const char *v8; // [esp+4h] [ebp-18h]
  int v9; // [esp+8h] [ebp-14h]
  LPWSTR StringSid[3]; // [esp+Ch] [ebp-10h] BYREF
  int v11; // [esp+18h] [ebp-4h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  *a2 = 0;
  if ( a1 )
  {
    memset(StringSid, 0, sizeof(StringSid));
    SidStringFromToken = GetSidStringFromToken(a1, StringSid);
    if ( SidStringFromToken >= 0 )
    {
      SidStringFromToken = GetAssignedAccessTypeForUser(
                             (unsigned __int16 *)StringSid[0],
                             0,
                             (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v11);
      if ( SidStringFromToken >= 0 )
      {
        v5 = 1;
        if ( v11 != 2 && v11 != 1 )
          v5 = v11 == 3;
        *a2 = v5;
        SidStringFromToken = 0;
        goto LABEL_12;
      }
      v4 = 194;
    }
    else
    {
      v4 = 192;
    }
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (void *)SidStringFromToken,
      v7,
      v8,
      v9);
LABEL_12:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)StringSid);
    return SidStringFromToken;
  }
  SidStringFromToken = -2147467261;
  wil::details::in1diag3::Return_Hr(
    190,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
    (void *)0x80004003,
    v7,
    v8,
    v9);
  return SidStringFromToken;
}
