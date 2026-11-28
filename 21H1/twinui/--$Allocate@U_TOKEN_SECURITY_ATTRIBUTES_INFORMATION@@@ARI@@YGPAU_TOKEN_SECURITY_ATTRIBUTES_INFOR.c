/*
 * XREFs of ??$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YGPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@I@Z @ 0x100B7094
 * Callers:
 *     ?Open@SysAppId@ProcessToken@ARI@@YGJPAXPAPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PAPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PA_N@Z @ 0x100B6FB0 (-Open@SysAppId@ProcessToken@ARI@@YGJPAXPAPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PAPBU_TOKEN_.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

PVOID __thiscall ARI::Allocate<_TOKEN_SECURITY_ATTRIBUTES_INFORMATION>(unsigned int *this)
{
  SIZE_T v2; // [esp-4h] [ebp-8h] BYREF

  if ( ULongLongToULong((int *)&v2 + 1, 12LL * (unsigned int)this, this) < 0 )
    return 0;
  LODWORD(v2) = HIDWORD(v2);
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
}
