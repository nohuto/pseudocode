/*
 * XREFs of ?CDCompDesktopThumbnail_CreateInstance@@YGJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x1022C8CD
 * Callers:
 *     ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUtagSIZE@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B240 (-CreateDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUtagSIZE@@UtagRECT@@A.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@123@ABU_GUID@@PAPAX@Z @ 0x1022B6E7 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractT.c)
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompDesktopThumbnail@@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022B90F (--$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDC.c)
 */

int __userpurge CDCompDesktopThumbnail_CreateInstance@<eax>(
        struct tagRECT *a1@<edx>,
        struct tagSIZE *a2@<ecx>,
        struct tagSIZE *a3,
        const struct tagRECT *a4,
        HWND a5,
        struct IDCompThumbnailParent *a6,
        struct ISwitchThumbnailDeviceManager *a7,
        char **a8,
        const struct _GUID *a9,
        void **a10)
{
  char **v11; // edi
  int v12; // esi
  CDCompAbstractThumbnail *v14; // [esp-4h] [ebp-28h]
  CDCompAbstractThumbnail *v15; // [esp-4h] [ebp-28h]
  struct tagSIZE *v16; // [esp+10h] [ebp-14h] BYREF
  CDCompDesktopThumbnail *v17; // [esp+14h] [ebp-10h] BYREF
  int v18; // [esp+20h] [ebp-4h]

  v16 = a2;
  v11 = a8;
  v17 = 0;
  *a8 = 0;
  v18 = 0;
  if ( v17 )
  {
    v14 = v17;
    v17 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v14);
  }
  v12 = Microsoft::WRL::Details::MakeAndInitialize<CDCompDesktopThumbnail,CDCompDesktopThumbnail,tagSIZE * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
          &v17,
          &v16,
          a1,
          (HWND *)&a3,
          (struct IDCompThumbnailParent **)&a4,
          (struct ISwitchThumbnailDeviceManager **)&a5,
          &a6);
  if ( v12 >= 0 )
    v12 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>>(
            (char *)v17,
            v11);
  v18 = -1;
  if ( v17 )
  {
    v15 = v17;
    v17 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v15);
  }
  return v12;
}
