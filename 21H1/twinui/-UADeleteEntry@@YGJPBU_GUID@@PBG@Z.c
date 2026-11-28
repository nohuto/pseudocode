/*
 * XREFs of ?UADeleteEntry@@YGJPBU_GUID@@PBG@Z @ 0x1021353E
 * Callers:
 *     ?DeleteLocalHistory@CSettingsManager@@QAEJXZ @ 0x1021227A (-DeleteLocalHistory@CSettingsManager@@QAEJXZ.c)
 *     ?CleanupHistoryItems@@YGJ_N@Z @ 0x103DEA8D (-CleanupHistoryItems@@YGJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YGJPAPAUIShellUserAssist@@@Z @ 0x102128D3 (-GetCachedUserAssist@UserAssistImpl@@YGJPAPAUIShellUserAssist@@@Z.c)
 */

void *__fastcall UADeleteEntry(int a1, int a2)
{
  void *CachedUserAssist; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h]
  struct IShellUserAssist *v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  CachedUserAssist = (void *)UserAssistImpl::GetCachedUserAssist(&v9);
  if ( (int)CachedUserAssist < 0 )
  {
    v4 = 158;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      CachedUserAssist,
      v6,
      v7,
      v8);
    goto LABEL_6;
  }
  CachedUserAssist = (void *)(*(int (__thiscall **)(_DWORD, struct IShellUserAssist *, GUID *, int))(*(_DWORD *)v9 + 28))(
                               *(_DWORD *)(*(_DWORD *)v9 + 28),
                               v9,
                               &_GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2,
                               a2);
  if ( (int)CachedUserAssist < 0 )
  {
    v4 = 159;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return CachedUserAssist;
}
