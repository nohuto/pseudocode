/*
 * XREFs of ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AAPAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCReadOnlyRandomAccessStream@@AAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F8A08
 * Callers:
 *     ?CreateReadOnlyWrapperOnRandomAccessStream@@YGJPAUIRandomAccessStream@Streams@Storage@Windows@@PAPAU1234@@Z @ 0x103F9E37 (-CreateReadOnlyWrapperOnRandomAccessStream@@YGJPAUIRandomAccessStream@Streams@Storage@Windows@@P.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AB3C1 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExper.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CReadOnlyRandomAccessStream@@QAE@XZ @ 0x103F91C6 (--0CReadOnlyRandomAccessStream@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x103FB360 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRand_ea_103FB360.c)
 *     ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QAEJPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103FB702 (-RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QAEJPAUIRandomAccessStream@Streams@Storage@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream * &>(
        CReadOnlyRandomAccessStream **a1,
        struct Windows::Storage::Streams::IRandomAccessStream **a2)
{
  CReadOnlyRandomAccessStream *v4; // eax
  int v5; // edi
  CReadOnlyRandomAccessStream *v6; // esi

  *a1 = 0;
  v4 = (CReadOnlyRandomAccessStream *)operator new(0x30u);
  if ( !v4 )
    return -2147024882;
  v6 = CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream(v4);
  v5 = CReadOnlyRandomAccessStream::RuntimeClassInitialize(v6, *a2);
  if ( v5 >= 0 )
  {
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)v6);
    *a1 = v6;
    v5 = 0;
  }
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(v6);
  return v5;
}
