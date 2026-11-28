/*
 * XREFs of ??1Initialization@BannerTelemetry@@QEAA@XZ @ 0x1800105E0
 * Callers:
 *     __lambda_07579e966cc2827f70049d382fdfee89_::operator()_::_1_::dtor$0 @ 0x18016133D (__lambda_07579e966cc2827f70049d382fdfee89_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001096C (-Destroy@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall BannerTelemetry::Initialization::~Initialization(BannerTelemetry::Initialization *this)
{
  *(_QWORD *)this = &BannerTelemetry::Initialization::`vftable';
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
