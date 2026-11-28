/*
 * XREFs of ??1?$RuntimeClass@UIUpdateFilesResult@Pickers@Storage@Windows@@U?$CloakedIid@UIUpdateFilesResultInternal@@@WRL@Microsoft@@@WRL@Microsoft@@UAE@XZ @ 0x1032A3E7
 * Callers:
 *     ??0CUpdateFilesResult@@QAE@XZ @ 0x1032A0D8 (--0CUpdateFilesResult@@QAE@XZ.c)
 *     ??0CUpdateFilesResultArray@@QAE@PAUIObjectArray@@PAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1032A144 (--0CUpdateFilesResultArray@@QAE@PAUIObjectArray@@PAV-$CCoSimpleArray@V-$ComPtr@UIStreamedFileDat.c)
 *     ??0?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@QAE@ABU?$DefaultEqualityPredicate@PAUHSTRING__@@@1234@Upermission@01234@@Z @ 0x1032E8D2 (--0-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collec_ea_1032E8D2.c)
 *     ??0CSplashScreenEvents@@QAE@XZ @ 0x103A5219 (--0CSplashScreenEvents@@QAE@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 */

unsigned int __thiscall Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>::~RuntimeClass<Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>(
        _DWORD *this)
{
  int v1; // ecx
  unsigned int result; // eax

  v1 = this[4];
  result = (unsigned int)v1 >> 31;
  if ( v1 < 0 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * v1);
  return result;
}
