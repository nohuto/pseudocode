/*
 * XREFs of ?IsBackstackTimestampForApp@BackstackHelpers@@YG_NPAUIImmersiveApplication@@PBU_FILETIME@@@Z @ 0x100C9496
 * Callers:
 *     ?_UpdateAppTimestamp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_N@Z @ 0x100C97BF (-_UpdateAppTimestamp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_N@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UAGJXZ @ 0x101D4F30 (-ClearBackstack@CBackstackManager@@UAGJXZ.c)
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@PAU_FILETIME@@@Z @ 0x100C94F3 (-GetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@PAU_FILETIME@@@Z.c)
 */

bool __fastcall BackstackHelpers::IsBackstackTimestampForApp(int a1, const FILETIME *a2)
{
  BackstackHelpers *v4; // [esp+0h] [ebp-Ch]
  FILETIME FileTime1; // [esp+4h] [ebp-8h] BYREF

  BackstackHelpers::GetBackstackTimestampForApp(
    v4,
    (struct IImmersiveApplication *)FileTime1.dwLowDateTime,
    (struct _FILETIME *)FileTime1.dwHighDateTime);
  return CompareFileTime(&FileTime1, a2) == 0;
}
