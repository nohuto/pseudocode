/*
 * XREFs of ?UAQueryEntry@@YGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x103DC61C
 * Callers:
 *     ?_GetMFURank@CExtensionListItem@@AAEJPAN@Z @ 0x103DCB05 (-_GetMFURank@CExtensionListItem@@AAEJPAN@Z.c)
 *     ?RuntimeClassInitialize@CHistoryItem@@QAEJPBGU_FILETIME@@@Z @ 0x103DFEB8 (-RuntimeClassInitialize@CHistoryItem@@QAEJPBGU_FILETIME@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YGJPAPAUIShellUserAssist@@@Z @ 0x102128D3 (-GetCachedUserAssist@UserAssistImpl@@YGJPAPAUIShellUserAssist@@@Z.c)
 */

void *__userpurge UAQueryEntry@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        struct tagUEMINFO *a5)
{
  void *CachedUserAssist; // esi
  int v8; // edx
  unsigned int v10; // [esp+0h] [ebp-14h]
  const char *v11; // [esp+4h] [ebp-10h]
  int v12; // [esp+8h] [ebp-Ch]
  struct IShellUserAssist *v13; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  CachedUserAssist = (void *)UserAssistImpl::GetCachedUserAssist(&v13);
  if ( (int)CachedUserAssist < 0 )
  {
    v8 = 144;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      CachedUserAssist,
      v10,
      v11,
      v12);
    goto LABEL_6;
  }
  CachedUserAssist = (void *)(*(int (__thiscall **)(_DWORD, struct IShellUserAssist *, int, int, const struct _GUID *))(*(_DWORD *)v13 + 16))(
                               *(_DWORD *)(*(_DWORD *)v13 + 16),
                               v13,
                               a2,
                               a1,
                               a3);
  if ( (int)CachedUserAssist < 0 )
  {
    v8 = 145;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return CachedUserAssist;
}
