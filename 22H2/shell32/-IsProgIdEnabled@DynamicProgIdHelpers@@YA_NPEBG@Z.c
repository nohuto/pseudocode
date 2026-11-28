/*
 * XREFs of ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NPEBG@Z @ 0x1800BB1E8
 * Callers:
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x180009548 (-GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180068710 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800C8264 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18045B7D0 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG@Z @ 0x1800BB224 (-IsProgIdEnabled@DynamicProgIdHelpers@@YA_NAEBV-$ComPtr@UIDynamicProgIdManager@FileAssociations@.c)
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x1800BB338 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall DynamicProgIdHelpers::IsProgIdEnabled(DynamicProgIdHelpers *this, const unsigned __int16 *a2)
{
  __int64 DynamicProgIdManager; // rax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager(&v5);
  LOBYTE(this) = DynamicProgIdHelpers::IsProgIdEnabled(DynamicProgIdManager, this);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v5);
  return (char)this;
}
