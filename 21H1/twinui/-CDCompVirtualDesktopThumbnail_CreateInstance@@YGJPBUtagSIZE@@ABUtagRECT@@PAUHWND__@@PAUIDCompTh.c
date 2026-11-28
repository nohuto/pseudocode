/*
 * XREFs of ?CDCompVirtualDesktopThumbnail_CreateInstance@@YGJPBUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x1022CA0B
 * Callers:
 *     ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PBUtagSIZE@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B440 (-CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PBUtagSIZE@@Utag.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@123@ABU_GUID@@PAPAX@Z @ 0x1022B7CD (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDC_ea_1022B7CD.c)
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompVirtualDesktopThumbnail@@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022BA58 (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@A.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIShellTabThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1022DBE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_1022DBE0.c)
 */

int __userpurge CDCompVirtualDesktopThumbnail_CreateInstance@<eax>(
        struct tagRECT *a1@<edx>,
        const struct tagSIZE *a2@<ecx>,
        const struct tagSIZE *a3,
        const struct tagRECT *a4,
        HWND a5,
        struct IDCompThumbnailParent *a6,
        struct ISwitchThumbnailDeviceManager *a7,
        struct ISwitchThumbnailFactory *a8,
        const struct _GUID *a9,
        void **a10)
{
  struct ISwitchThumbnailFactory *v11; // edi
  int v12; // esi
  CDCompVirtualDesktopThumbnail *v14; // [esp-4h] [ebp-28h]
  CDCompVirtualDesktopThumbnail *v15; // [esp-4h] [ebp-28h]
  const struct tagSIZE *v16; // [esp+10h] [ebp-14h] BYREF
  CDCompVirtualDesktopThumbnail *v17; // [esp+14h] [ebp-10h] BYREF
  int v18; // [esp+20h] [ebp-4h]

  v16 = a2;
  v11 = a8;
  v17 = 0;
  *(_DWORD *)a8 = 0;
  v18 = 0;
  if ( v17 )
  {
    v14 = v17;
    v17 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IShellTabThumbnail>::Release(v14);
  }
  v12 = Microsoft::WRL::Details::MakeAndInitialize<CDCompVirtualDesktopThumbnail,CDCompVirtualDesktopThumbnail,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
          &v17,
          &v16,
          a1,
          (HWND *)&a3,
          (struct IDCompThumbnailParent **)&a4,
          (struct ISwitchThumbnailDeviceManager **)&a5,
          &a6);
  if ( v12 >= 0 )
    v12 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>>(
            (int)v17,
            (int)a7,
            v11);
  v18 = -1;
  if ( v17 )
  {
    v15 = v17;
    v17 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IShellTabThumbnail>::Release(v15);
  }
  return v12;
}
