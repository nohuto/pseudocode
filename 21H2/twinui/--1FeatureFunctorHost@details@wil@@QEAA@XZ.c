/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1800C3474
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_2c78266f0651f40579b05d0ff1285177__&__::_1_::dtor$1 @ 0x1800D79B7 (_wil--details--RunFeatureDispatch__lambda_2c78266f0651f40579b05d0ff1285177__-__--_1_--dtor$1.c)
 *     _wil::details::RunFeatureDispatch__lambda_66888a197600b708b2c114d0674b3bfb__&__::_1_::dtor$1 @ 0x1800D7A9C (_wil--details--RunFeatureDispatch__lambda_66888a197600b708b2c114d0674b3bfb__-__--_1_--dtor$1.c)
 *     _wil::details::RunFeatureDispatch__lambda_dcacbdc4dedda4dd65f68d4fe6910631__&__::_1_::dtor$1 @ 0x1800D7B80 (_wil--details--RunFeatureDispatch__lambda_dcacbdc4dedda4dd65f68d4fe6910631__-__--_1_--dtor$1.c)
 *     _wil::details::RunFeatureDispatch__lambda_debcb0026eff91acc619fff51beac2d1__&__::_1_::dtor$1 @ 0x1800D7C6F (_wil--details--RunFeatureDispatch__lambda_debcb0026eff91acc619fff51beac2d1__-__--_1_--dtor$1.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_1a7fa29220fb68799c4f58d5bbb971c0____::_1_::dtor$7 @ 0x1800D7E27 (_wil--cloud_store--RunWithTelemetry__lambda_1a7fa29220fb68799c4f58d5bbb971c0____--_1_--dtor$7.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_5f022f87ca34dcb82aa26c3b8ccf83eb____::_1_::dtor$0 @ 0x1800D7FC6 (_wil--cloud_store--RunWithTelemetry__lambda_5f022f87ca34dcb82aa26c3b8ccf83eb____--_1_--dtor$0.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_a82f7e79668a62c50d595408821c93f9____::_1_::dtor$0 @ 0x1800D81F6 (_wil--cloud_store--RunWithTelemetry__lambda_a82f7e79668a62c50d595408821c93f9____--_1_--dtor$0.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a____::_1_::dtor$7 @ 0x1800D83AB (_wil--cloud_store--RunWithTelemetry__lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a____--_1_--dtor$7.c)
 *     _wil::cloud_store::RunWithTelemetry__lambda_b369ab84b8b181f6a18c13c243424d92____::_1_::dtor$0 @ 0x1800D8492 (_wil--cloud_store--RunWithTelemetry__lambda_b369ab84b8b181f6a18c13c243424d92____--_1_--dtor$0.c)
 *     _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_1_::dtor$0 @ 0x1800FAE74 (_CSoftLandingExperienceManager--SubscribeToPublishedContentWnf_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
