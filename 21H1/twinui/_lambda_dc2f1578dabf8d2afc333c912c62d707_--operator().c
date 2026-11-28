/*
 * XREFs of _lambda_dc2f1578dabf8d2afc333c912c62d707_::operator() @ 0x101F68E2
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dc2f1578dabf8d2afc333c912c62d707___::Run @ 0x101FCFA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dc2f1578dabf8d2afc333c912c62d707___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YGJPAUIStream@@PAPAG@Z @ 0x1020E94A (-ResponseStreamToString@LoggerHelpers@@YGJPAUIStream@@PAPAG@Z.c)
 *     ?SetLastQueryResponse@CImpressionData@@QAEJPBG@Z @ 0x10211367 (-SetLastQueryResponse@CImpressionData@@QAEJPBG@Z.c)
 */

void __thiscall lambda_dc2f1578dabf8d2afc333c912c62d707_::operator()(CConnectedSearchShellService **this)
{
  LoggerHelpers *v2; // [esp+0h] [ebp-18h]
  struct IStream *v3; // [esp+4h] [ebp-14h]
  unsigned __int16 *v4; // [esp+8h] [ebp-10h] BYREF
  int v5; // [esp+Ch] [ebp-Ch]
  int v6; // [esp+10h] [ebp-8h]
  struct CImpressionData *v7; // [esp+14h] [ebp-4h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v4);
  v5 = -1;
  v6 = -1;
  if ( LoggerHelpers::ResponseStreamToString(v2, v3, (unsigned __int16 **)v4) >= 0 )
  {
    v7 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
    if ( CConnectedSearchShellService::_GetActiveSRVImpressionData(*this, &v7) >= 0 )
      CImpressionData::SetLastQueryResponse(v7, v4);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v4);
}
