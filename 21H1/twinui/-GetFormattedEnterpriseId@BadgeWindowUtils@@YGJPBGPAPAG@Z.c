/*
 * XREFs of ?GetFormattedEnterpriseId@BadgeWindowUtils@@YGJPBGPAPAG@Z @ 0x1023EDFE
 * Callers:
 *     ?GetFormattedEnterpriseId@EnterpriseChromeManager@@UAGJPBGPAPAG@Z @ 0x1023A510 (-GetFormattedEnterpriseId@EnterpriseChromeManager@@UAGJPBGPAPAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x1023EF5A (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QA.c)
 */

void *__fastcall BadgeWindowUtils::GetFormattedEnterpriseId(char a1, _DWORD *a2)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // eax
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  int v10; // [esp+10h] [ebp-18h] BYREF
  int v11; // [esp+14h] [ebp-14h]
  int v12; // [esp+18h] [ebp-10h]
  int v13; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  *a2 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v3 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
                 &v10,
                 &_ImageBase,
                 13104,
                 a1);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = v10;
    v4 = 0;
    v10 = 0;
    v12 = 0;
    v11 = 0;
    *a2 = v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      75,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      v3,
      v7,
      v8,
      v9);
  }
  v13 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  return v4;
}
