/*
 * XREFs of ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800ABEEC
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800ABFE8 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x180113654 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x18013065C (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x180135840 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

char __fastcall CreativeFramework::Policy::IsMicrosoftDomainAccount(CreativeFramework::Policy *this)
{
  char v1; // bl
  size_t v2; // rax
  ULONG nSize[4]; // [rsp+30h] [rbp-1C8h] BYREF
  WCHAR NameBuffer[104]; // [rsp+40h] [rbp-1B8h] BYREF
  WCHAR StringSource[104]; // [rsp+110h] [rbp-E8h] BYREF

  memset_0(StringSource, 0, 0xC8uLL);
  memset_0(NameBuffer, 0, 0xC8uLL);
  nSize[0] = 100;
  v1 = 0;
  if ( GetUserNameExW(NameDnsDomain, NameBuffer, nSize) )
  {
    v2 = wcscspn((const wchar_t *)NameBuffer, L"\\");
    _o_wcsncpy_s(StringSource, 100LL, NameBuffer, v2);
    return FindStringOrdinal(0x200000u, StringSource, -1, L".MICROSOFT.COM", -1, 1) >= 0;
  }
  return v1;
}
