/*
 * XREFs of ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGKXZ @ 0x101179E0
 * Callers:
 *     ??$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011A2D7 (--$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnk.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@W3AGKXZ @ 0x10157330 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@W3AGKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WBE@AGKXZ @ 0x10157340 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WBE@AGKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WBI@AGKXZ @ 0x10157350 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WBI@AGKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WCM@AGKXZ @ 0x10157360 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WCM@AGKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDA@AGKXZ @ 0x10157370 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDA@AGKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WEM@AGKXZ @ 0x10157380 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WEM@AGKXZ.c)
 *     ?Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFA@AGKXZ @ 0x10157390 (-Release@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFA@AGKXZ.c)
 *     ??1?$ComPtr@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x101C7EFC (--1-$ComPtr@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@@WRL@Microsoft.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::Release(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>::Release(this);
}
