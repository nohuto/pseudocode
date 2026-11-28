/*
 * XREFs of ?BadgeWindowPositionCache_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x1023F94E
 * Callers:
 *     ?RuntimeClassInitialize@BadgeWindowController@@QAEJPAUIEnterpriseChromeManagerInternal@@PAUIBadgeWindow@@@Z @ 0x1023E264 (-RuntimeClassInitialize@BadgeWindowController@@QAEJPAUIEnterpriseChromeManagerInternal@@PAUIBadg.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindowPositionCache@@@Z @ 0x1023F0C8 (--$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Micr.c)
 */

void *__fastcall BadgeWindowPositionCache_CreateInstance(int a1, _DWORD *a2)
{
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  int v9[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  *a2 = 0;
  v9[0] = 0;
  v9[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowPositionCache,IBadgeWindowPositionCache,>(v9);
  if ( (int)v3 < 0 )
  {
    v4 = 161;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
      v3,
      v6,
      v7,
      v8);
    goto LABEL_6;
  }
  v3 = (void *)(**(int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))v9[0])(
                 **(_DWORD **)v9[0],
                 v9[0],
                 &_GUID_6aabce8f_833f_45eb_9899_9319e844b69e,
                 a2);
  if ( (int)v3 < 0 )
  {
    v4 = 162;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
  return v3;
}
