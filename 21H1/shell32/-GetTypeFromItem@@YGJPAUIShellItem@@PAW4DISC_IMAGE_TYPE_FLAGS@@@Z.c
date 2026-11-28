/*
 * XREFs of ?GetTypeFromItem@@YGJPAUIShellItem@@PAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B948C0
 * Callers:
 *     ?Eject@CElevatableDiscImageMount@@UAGJPAUIShellItem@@K@Z @ 0x69B93F30 (-Eject@CElevatableDiscImageMount@@UAGJPAUIShellItem@@K@Z.c)
 *     ?GetAggregatedImageTypes@@YGJPAUIShellItemArray@@PAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x69B9430A (-GetAggregatedImageTypes@@YGJPAUIShellItemArray@@PAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z.c)
 *     ?GetState@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B94790 (-GetState@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?MountDiscImage@@YGJPAUIShellItem@@HPAK@Z @ 0x69B94B04 (-MountDiscImage@@YGJPAUIShellItem@@HPAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetTypeFromExtension@@YGJPBGPAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B94853 (-GetTypeFromExtension@@YGJPBGPAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

int __fastcall GetTypeFromItem(_DWORD **a1, _DWORD *a2)
{
  int TypeFromExtension; // esi
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, const PROPERTYKEY *, LPVOID *); // edi
  void *v7; // [esp+10h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+14h] [ebp-14h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  v7 = 0;
  v9 = 0;
  TypeFromExtension = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
                        **a1,
                        a1,
                        &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                        &v7);
  if ( TypeFromExtension >= 0 )
  {
    pv[0] = 0;
    LOBYTE(v9) = 1;
    v4 = v7;
    v5 = *(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, LPVOID *))(*(_DWORD *)v7 + 68);
    CoTaskMemFree(0);
    TypeFromExtension = v5(v5, v4, &PKEY_FileExtension, pv);
    if ( TypeFromExtension >= 0 )
      TypeFromExtension = GetTypeFromExtension((const wchar_t *)pv[0], a2);
    LOBYTE(v9) = 2;
    CoTaskMemFree(pv[0]);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  return TypeFromExtension;
}
