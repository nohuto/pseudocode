/*
 * XREFs of ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z @ 0x103389A0
 * Callers:
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@1PA_N@Z @ 0x1033769B (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@1PA_N@.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z @ 0x103389A0 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AAEJXZ @ 0x1032FFEE (-EnsureManager@NamespaceRestrictionHelper@@AAEJXZ.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z @ 0x103389A0 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z.c)
 */

void *__thiscall NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(
        NamespaceRestrictionHelper *this,
        GUID *rguid,
        HKEY *a3,
        bool *a4)
{
  HKEY v5; // ecx
  LSTATUS DWORD; // eax
  void *v7; // esi
  int v8; // edx
  int v9; // edi
  int v10; // edx
  size_t v12; // [esp-4h] [ebp-D8h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-D4h]
  unsigned int *v14; // [esp+4h] [ebp-D0h]
  const char *v15; // [esp+4h] [ebp-D0h]
  int v16; // [esp+8h] [ebp-CCh]
  int pvData; // [esp+1Ch] [ebp-B8h] BYREF
  int v19; // [esp+20h] [ebp-B4h] BYREF
  _BYTE v20[12]; // [esp+24h] [ebp-B0h] BYREF
  GUID Buf1[4]; // [esp+30h] [ebp-A4h] BYREF
  OLECHAR sz[46]; // [esp+74h] [ebp-60h] BYREF
  int v23; // [esp+D0h] [ebp-4h]
  int retaddr; // [esp+D8h] [ebp+4h]

  *a4 = 0;
  StringFromGUID2(rguid, sz, 39);
  v5 = *a3;
  pvData = 0;
  DWORD = SHRegGetDWORD(0, v5, sz, &pvData, v13, v14);
  v7 = (void *)DWORD;
  if ( DWORD >= 0 )
  {
    *a4 = pvData != 0;
    return 0;
  }
  if ( DWORD != -2147024894 )
  {
    v8 = 556;
    goto LABEL_17;
  }
  v7 = NamespaceRestrictionHelper::EnsureManager(this);
  if ( (int)v7 < 0 )
  {
    v8 = 539;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v7,
      HIDWORD(v12),
      v15,
      v16);
    return v7;
  }
  v19 = 0;
  v23 = 0;
  v9 = *(_DWORD *)this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  v7 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v9 + 24))(
                 *(_DWORD *)(*(_DWORD *)v9 + 24),
                 v9,
                 rguid,
                 &v19);
  if ( (int)v7 >= 0 )
  {
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v19 + 44))(
                   *(_DWORD *)(*(_DWORD *)v19 + 44),
                   v19,
                   v20);
    if ( (int)v7 >= 0 )
    {
      LODWORD(v12) = 16;
      if ( !memcmp(Buf1, &GUID_NULL, v12)
        || (v7 = (void *)NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, Buf1, a3, a4), (int)v7 >= 0) )
      {
        v23 = -1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
        return 0;
      }
      v10 = 549;
    }
    else
    {
      v10 = 544;
    }
  }
  else
  {
    v10 = 541;
  }
  wil::details::in1diag3::Return_Hr(
    v10,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    v7,
    HIDWORD(v12),
    v15,
    v16);
  v23 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  return v7;
}
