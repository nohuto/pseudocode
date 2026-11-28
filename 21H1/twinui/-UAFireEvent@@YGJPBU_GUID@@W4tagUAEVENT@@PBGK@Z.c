/*
 * XREFs of ?UAFireEvent@@YGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z @ 0x103E0174
 * Callers:
 *     ?StoreItemInHistory@@YGJPAUIShellItem@@@Z @ 0x103DFF28 (-StoreItemInHistory@@YGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YGJPAPAUIShellUserAssist@@@Z @ 0x102128D3 (-GetCachedUserAssist@UserAssistImpl@@YGJPAPAUIShellUserAssist@@@Z.c)
 */

void *__fastcall UAFireEvent(int a1, int a2, int a3, int a4)
{
  void *CachedUserAssist; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  struct IShellUserAssist *v11; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  CachedUserAssist = (void *)UserAssistImpl::GetCachedUserAssist(&v11);
  if ( (int)CachedUserAssist < 0 )
  {
    v6 = 137;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      CachedUserAssist,
      v8,
      v9,
      v10);
    goto LABEL_6;
  }
  CachedUserAssist = (void *)(*(int (__thiscall **)(_DWORD, struct IShellUserAssist *, GUID *, int, int, int))(*(_DWORD *)v11 + 12))(
                               *(_DWORD *)(*(_DWORD *)v11 + 12),
                               v11,
                               &_GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2,
                               a2,
                               a3,
                               a4);
  if ( (int)CachedUserAssist < 0 )
  {
    v6 = 138;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return CachedUserAssist;
}
