/*
 * XREFs of ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001C2A0
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x18001C1FC (--1CIDLNode@@QEAA@XZ.c)
 *     ?MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z @ 0x1800237B0 (-MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18007D510 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18007E080 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18029F30C (--1CChangeNotify@@QEAA@XZ.c)
 *     ?GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A0260 (-GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1802A04D0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1802A1E80 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1803E665C (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLinkedWalk<CIDLNode>::Step(__int64 ***a1)
{
  __int64 **v1; // rdx
  __int64 *v2; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    v2 = *v1;
    goto LABEL_4;
  }
  v2 = 0LL;
  if ( *a1 )
  {
    v2 = **a1;
LABEL_4:
    a1[1] = (__int64 **)v2;
  }
  return v2 != 0LL;
}
