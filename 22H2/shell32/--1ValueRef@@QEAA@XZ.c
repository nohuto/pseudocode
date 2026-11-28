/*
 * XREFs of ??1ValueRef@@QEAA@XZ @ 0x1800344C4
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18003437C (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenedPropertyChanged_::_1_::dtor$0 @ 0x180161373 (_Microsoft--Windows--FileExplorer--Banners--BannerContainer--OnListenedPropertyChanged_--_1_--dt.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$0 @ 0x180161829 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--OnPropertyChanged_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$1 @ 0x18016183B (_Microsoft--Windows--FileExplorer--Banners--BannerV1--OnPropertyChanged_--_1_--dtor$1.c)
 *     _ConflictItemTile::SetAccessibleText_::_1_::dtor$3 @ 0x18032AF70 (_ConflictItemTile--SetAccessibleText_--_1_--dtor$3.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$1 @ 0x18059D40A (_Microsoft--Windows--FileExplorer--Banners--BannerV1--UpdateImages_--_1_--dtor$1.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$3 @ 0x18059D422 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--UpdateImages_--_1_--dtor$3.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetPhysicalMinSize_::_1_::dtor$0 @ 0x18059D81F (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--GetPhysicalMinSize_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ValueRef::~ValueRef(DirectUI::Value **this)
{
  DirectUI::Value *v1; // rcx

  v1 = *this;
  if ( v1 )
    DirectUI::Value::Release(v1);
}
