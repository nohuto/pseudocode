/*
 * XREFs of ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ @ 0x1802B539C
 * Callers:
 *     ?ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1802B55B0 (-ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::ApplyPropertiesToItem_::_1_::dtor$0 @ 0x1802B56BA (_CDelegatingTransfer--ApplyPropertiesToItem_--_1_--dtor$0.c)
 *     ?CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1802B57A0 (-CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::CopyItem_::_1_::dtor$0 @ 0x1802B58D0 (_CDelegatingTransfer--CopyItem_--_1_--dtor$0.c)
 *     ?GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1802B59D0 (-GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     _CDelegatingTransfer::GetDefaultDestinationName_::_1_::dtor$0 @ 0x1802B5ABA (_CDelegatingTransfer--GetDefaultDestinationName_--_1_--dtor$0.c)
 *     ?IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x1802B5DE0 (-IsCopySupported@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 *     _CDelegatingTransfer::IsCopySupported_::_1_::dtor$0 @ 0x1802B5ECD (_CDelegatingTransfer--IsCopySupported_--_1_--dtor$0.c)
 *     ?LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1802B5F50 (-LinkItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::LinkItem_::_1_::dtor$0 @ 0x1802B6048 (_CDelegatingTransfer--LinkItem_--_1_--dtor$0.c)
 *     ?MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1802B60B0 (-MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::MoveItem_::_1_::dtor$0 @ 0x1802B61D7 (_CDelegatingTransfer--MoveItem_--_1_--dtor$0.c)
 *     ?OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802B6240 (-OpenItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     _CDelegatingTransfer::OpenItem_::_1_::dtor$0 @ 0x1802B632D (_CDelegatingTransfer--OpenItem_--_1_--dtor$0.c)
 *     ?RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1802B6420 (-RecycleItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::RecycleItem_::_1_::dtor$0 @ 0x1802B650D (_CDelegatingTransfer--RecycleItem_--_1_--dtor$0.c)
 *     ?RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1802B6650 (-RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     _CDelegatingTransfer::RemoveItem_::_1_::dtor$0 @ 0x1802B6728 (_CDelegatingTransfer--RemoveItem_--_1_--dtor$0.c)
 *     ?RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1802B6750 (-RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 *     _CDelegatingTransfer::RenameItem_::_1_::dtor$0 @ 0x1802B6870 (_CDelegatingTransfer--RenameItem_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper(
        CDelegatingTransfer::CTransferAdviseWrapper *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, *((unsigned int *)this + 2));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this);
}
