/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x180596158
 * Callers:
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1802AF954 (-GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1805960E8 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z.c)
 */

bool __fastcall IsVerbHandlerAppxPackaged(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  const unsigned __int16 *v4; // rdx
  void *ppv[2]; // [rsp+30h] [rbp-28h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0;
  ppv[0] = 0LL;
  clsid = CLSID_QueryAssociations;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, ppv) >= 0
    && (*(int (__fastcall **)(void *, __int64, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
         ppv[0],
         2048LL,
         a1,
         0LL,
         0LL) >= 0 )
  {
    v3 = IsVerbHandlerAppxPackaged((struct IQueryAssociations *)ppv[0], v4);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  return v3;
}
