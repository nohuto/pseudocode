/*
 * XREFs of ?GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UAGJKPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x10368A30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetQuickLinkAt@CQuickLinkList@@QBEJKPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C3DA (-GetQuickLinkAt@CQuickLinkList@@QBEJKPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

int __stdcall CDataTransferBrokerCallbacks::GetQuickLinkInfoAt(
        CDataTransferBrokerCallbacks *this,
        unsigned int a2,
        struct QUICK_LINK_INFO_PRIV *a3)
{
  return CQuickLinkList::GetQuickLinkAt((CDataTransferBrokerCallbacks *)((char *)this + 124), a2, a3);
}
