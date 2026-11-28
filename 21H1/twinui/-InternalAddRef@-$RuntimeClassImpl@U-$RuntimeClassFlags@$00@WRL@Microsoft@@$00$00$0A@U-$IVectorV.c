/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AC7CE
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100B08C0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVectorView@N@Co.c)
 *     ??0SplitIterator@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@QAE@PAV12345@@Z @ 0x102AADD7 (--0SplitIterator@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicate@PAU.c)
 *     ??4?$ComPtr@VChunkView@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x102AB121 (--4-$ComPtr@VChunkView@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredica.c)
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AAVWeakRef@WRL@Microsoft@@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@AAPAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCFileUpdateRequest@@AAVWeakRef@12@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@AAPAUIStorageFile@Storage@Windows@@@Z @ 0x1031DA76 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AAVWeakRef@WRL@Microsoft@@AAW4LOCAL_FILE_UPDATE_DIS.c)
 *     _lambda_fd19566e45c2d07ef7ce5113375b44b8_::_lambda_fd19566e45c2d07ef7ce5113375b44b8_ @ 0x1031DEA8 (_lambda_fd19566e45c2d07ef7ce5113375b44b8_--_lambda_fd19566e45c2d07ef7ce5113375b44b8_.c)
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UAGJPAUIStorageFile@Storage@Windows@@@Z @ 0x1031ECE0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UAGJPAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::InternalAddRef(
        volatile signed __int32 *this)
{
  volatile signed __int32 *v1; // edi
  signed __int32 i; // ecx
  signed __int32 v3; // eax

  v1 = this + 8;
  for ( i = *((_DWORD *)this + 8); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = _InterlockedCompareExchange(v1, i + 1, i);
    if ( v3 == i )
      return i + 1;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * i + 12));
}
