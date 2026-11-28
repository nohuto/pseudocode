/*
 * XREFs of ??1CComPropVariant@@QEAA@XZ @ 0x1802F2AAC
 * Callers:
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$0 @ 0x1802F3DB6 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1 @ 0x1802F3DC2 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1 @ 0x1802F4AB8 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$0 @ 0x1802F6711 (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$0.c)
 *     _CGrep::GrepText_::_1_::dtor$0 @ 0x1802FF0AB (_CGrep--GrepText_--_1_--dtor$0.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1803F4014 (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x1803F46FC (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x180408AC4 (-Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@.c)
 * Callees:
 *     <none>
 */

void __fastcall CComPropVariant::~CComPropVariant(PROPVARIANT *this)
{
  PropVariantClear(this);
}
