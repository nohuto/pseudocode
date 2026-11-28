/*
 * XREFs of ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PAVCConnectedSearchTransport@@IAA_NAAPBGPAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YGJPAPAVCTemplateDownloadTask@@$$QAPAVCConnectedSearchTransport@@$$QAIAA_NAAPBG$$QAPAUIConnectedSearchLogger@@@Z @ 0x10202F68
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z @ 0x102041C2 (-DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z @ 0x10204576 (-DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CTemplateDownloadTask@@QAE@XZ @ 0x10203219 (--0CTemplateDownloadTask@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CTemplateDownloadTask@@QAEJPAVCConnectedSearchTransport@@I_NPBGPAUIConnectedSearchLogger@@@Z @ 0x10205924 (-RuntimeClassInitialize@CTemplateDownloadTask@@QAEJPAVCConnectedSearchTransport@@I_NPBGPAUIConne.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
        CTemplateDownloadTask **a1,
        struct CConnectedSearchTransport **a2,
        unsigned int *a3,
        bool *a4,
        const unsigned __int16 **a5,
        struct IConnectedSearchLogger **a6)
{
  CTemplateDownloadTask *v8; // eax
  int v9; // edi
  CTemplateDownloadTask *v10; // eax
  CTemplateDownloadTask *v11; // esi
  struct CConnectedSearchTransport *v13; // [esp-14h] [ebp-24h]
  CTemplateDownloadTask *v14; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v8 = (CTemplateDownloadTask *)operator new(0x48u);
  if ( !v8 )
    return -2147024882;
  v10 = CTemplateDownloadTask::CTemplateDownloadTask(v8);
  v14 = 0;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v14, (int)v10);
  v13 = *a2;
  v11 = v14;
  v9 = CTemplateDownloadTask::RuntimeClassInitialize(v14, v13, *a3, *a4, *a5, *a6);
  if ( v9 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v14);
    *a1 = v11;
    v9 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  return v9;
}
