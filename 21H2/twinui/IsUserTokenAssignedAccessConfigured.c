/*
 * XREFs of IsUserTokenAssignedAccessConfigured @ 0x1800E2C90
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x180071E68 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 * Callees:
 *     GetAssignedAccessTypeForUser_0 @ 0x18002659C (GetAssignedAccessTypeForUser_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetSidStringFromToken @ 0x180028400 (GetSidStringFromToken.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180097280 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall IsUserTokenAssignedAccessConfigured(void *a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  int SidStringFromToken; // eax
  __int64 v5; // rdx
  LPWSTR StringSid[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0;
  if ( a1 )
  {
    memset(StringSid, 0, 24);
    SidStringFromToken = GetSidStringFromToken(a1, StringSid);
    v3 = SidStringFromToken;
    if ( SidStringFromToken >= 0 )
    {
      SidStringFromToken = GetAssignedAccessTypeForUser_0(
                             (unsigned __int16 *)StringSid[0],
                             0,
                             (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v9);
      v3 = SidStringFromToken;
      if ( SidStringFromToken >= 0 )
      {
        v3 = 0;
        *a2 = (unsigned int)(v9 - 1) <= 2;
        goto LABEL_9;
      }
      v5 = 194LL;
    }
    else
    {
      v5 = 192LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)SidStringFromToken);
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)StringSid);
    return v3;
  }
  v3 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBE,
    (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
    (const char *)0x80004003LL);
  return v3;
}
