/*
 * XREFs of ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B5E600
 * Callers:
 *     ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UAGJPBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69B5E6F0 (-GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UAGJPBU_tagpropertykey@@IW4GETPROPER.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStore@@SGJPAVCCDBurnFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B5F311 (-s_CreateInstance@CCDBurnFolderPropertyStore@@SGJPAVCCDBurnFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@P.c)
 */

HRESULT __stdcall CCDBurnFolderPropertyStoreFactory::GetPropertyStore(
        CCDBurnFolderPropertyStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  int (__thiscall *v5)(_DWORD, _DWORD, enum GETPROPERTYSTOREFLAGS, struct IUnknown *, GUID *, void **); // ecx
  HRESULT Instance; // edi
  const struct _GUID *v8; // [esp+0h] [ebp-28h]
  void **v9; // [esp+4h] [ebp-24h]
  void *v10; // [esp+14h] [ebp-14h] BYREF
  void *v11; // [esp+18h] [ebp-10h] BYREF
  IUnknown *prgpunkStores[2]; // [esp+1Ch] [ebp-Ch] BYREF

  *a5 = 0;
  v5 = *(int (__thiscall **)(_DWORD, _DWORD, enum GETPROPERTYSTOREFLAGS, struct IUnknown *, GUID *, void **))(**((_DWORD **)this + 4) + 12);
  Instance = v5(v5, *((_DWORD *)this + 4), a2, a3, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v11);
  if ( Instance >= 0 )
  {
    if ( (a2 & 2) != 0 )
    {
      Instance = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v11)(
                   **(_DWORD **)v11,
                   v11,
                   a4,
                   a5);
    }
    else
    {
      Instance = CCDBurnFolderPropertyStore::s_CreateInstance(
                   (struct CCDBurnFolder *)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   (const struct _ITEMID_CHILD *)&v10,
                   v8,
                   v9);
      if ( Instance >= 0 )
      {
        prgpunkStores[0] = (IUnknown *)v10;
        prgpunkStores[1] = (IUnknown *)v11;
        Instance = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, a4, a5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return Instance;
}
