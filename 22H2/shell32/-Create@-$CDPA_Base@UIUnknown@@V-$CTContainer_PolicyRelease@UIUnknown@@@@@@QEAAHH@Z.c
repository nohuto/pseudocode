/*
 * XREFs of ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x1802B9ECC
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x1802DE038 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x1804B2F00 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x1804B2F40 (-Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(1);
  *a1 = v2;
  return v2 != 0LL;
}
