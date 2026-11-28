/*
 * XREFs of ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x180379B74
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x180376AB0 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180376DF0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 *     ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x180379BA4 (--_GCQuickLinkInfoPriv@@QEAAPEAXI@Z.c)
 *     ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x180379CC0 (-CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18037A87C (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18037B090 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18037A2E4 (-FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

void __fastcall CQuickLinkInfoPriv::~CQuickLinkInfoPriv(CQuickLinkInfoPriv *this)
{
  FreeQuickLinkPrivInfo((CQuickLinkInfoPriv *)((char *)this + 8));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)this);
}
