/*
 * XREFs of ?EjectDiscImageWithElevation@@YGJPBGPAUHWND__@@@Z @ 0x69B941F0
 * Callers:
 *     ?TryVirtualDiscImageDriveEject@@YGJPAXPAUHWND__@@PA_N@Z @ 0x69B580E6 (-TryVirtualDiscImageDriveEject@@YGJPAXPAUHWND__@@PA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z @ 0x69A292C1 (-CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z.c)
 *     ?EjectDiscImage@@YGJPBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B94162 (-EjectDiscImage@@YGJPBGW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?ElevationRequiredForTypes@@YG_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B942D0 (-ElevationRequiredForTypes@@YG_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetTypeFromExtension@@YGJPBGPAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B94853 (-GetTypeFromExtension@@YGJPBGPAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

HRESULT __fastcall EjectDiscImageWithElevation(const WCHAR *a1, va_list a2)
{
  HRESULT TypeFromExtension; // esi
  const unsigned __int16 *v6; // [esp+0h] [ebp-28h]
  const struct _GUID *v7; // [esp+0h] [ebp-28h]
  enum DISC_IMAGE_TYPE_FLAGS *v8; // [esp+4h] [ebp-24h]
  void **v9; // [esp+4h] [ebp-24h]
  struct _GUID v10; // [esp+14h] [ebp-14h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  PathFindExtensionW(a1);
  TypeFromExtension = GetTypeFromExtension(v6, v8);
  if ( TypeFromExtension >= 0 )
  {
    if ( (unsigned __int8)ElevationRequiredForTypes(0) )
    {
      v10.Data1 = 0;
      v11 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
      TypeFromExtension = CoCreateInstanceAsAdmin(
                            &CLSID_ElevatableDiscImageMount,
                            a2,
                            &_GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
                            &v10,
                            v7,
                            v9);
      if ( TypeFromExtension >= 0 )
        TypeFromExtension = (*(int (__thiscall **)(_DWORD, unsigned int, const WCHAR *))(*(_DWORD *)v10.Data1 + 20))(
                              *(_DWORD *)(*(_DWORD *)v10.Data1 + 20),
                              v10.Data1,
                              a1);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
    }
    else
    {
      return EjectDiscImage(a1, 0);
    }
  }
  return TypeFromExtension;
}
