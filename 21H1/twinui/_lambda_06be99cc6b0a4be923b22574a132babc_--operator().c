/*
 * XREFs of _lambda_06be99cc6b0a4be923b22574a132babc_::operator() @ 0x1012E4DA
 * Callers:
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA_N@Z @ 0x1010BD2D (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 * Callees:
 *     ??$TryOpen@PBG@RegistryKey@AssignedAccess@Internal@Windows@@SGJPAUHKEY__@@PBGKKAAV0123@@Z @ 0x100AE006 (--$TryOpen@PBG@RegistryKey@AssignedAccess@Internal@Windows@@SGJPAUHKEY__@@PBGKKAAV0123@@Z.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ @ 0x100AED43 (--1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall lambda_06be99cc6b0a4be923b22574a132babc_::operator()(_BYTE **this)
{
  void *v2; // esi
  void *v3; // eax
  void *v4; // edi
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  LSTATUS (__stdcall *v9[4])(HKEY); // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v2 = 0;
  v9[0] = 0;
  v9[3] = 0;
  v3 = (void *)Windows::Internal::AssignedAccess::RegistryKey::TryOpen<unsigned short const *>((int)this, (int)this, v9);
  v4 = v3;
  if ( v3 != (void *)-2147024894 )
  {
    if ( (int)v3 >= 0 )
    {
      **this = 1;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        216,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        v3,
        v6,
        v7,
        v8);
      v2 = v4;
    }
  }
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)v9);
  return v2;
}
