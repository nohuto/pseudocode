/*
 * XREFs of ?GetPropertyStore@CAppItemPropertyStoreFactory@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x103045D0
 * Callers:
 *     ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UAGJPBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@ABU_GUID@@PAPAX@Z @ 0x10304650 (-GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UAGJPBU_tagpropertykey@@IW4GETPROPERTYSTO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     BindCtx_CreateWithObjectParam @ 0x10303078 (BindCtx_CreateWithObjectParam.c)
 */

HRESULT __stdcall CAppItemPropertyStoreFactory::GetPropertyStore(
        CAppItemPropertyStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v5; // esi
  LPBC v6; // eax
  LPBC v8[3]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]

  if ( (a2 & 0x20) == 0 )
  {
    v6 = 0;
    v8[0] = 0;
    v9 = 0;
    if ( (a2 & 8) == 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v8);
      v5 = BindCtx_CreateWithObjectParam(v8);
      if ( v5 < 0 )
      {
LABEL_7:
        v9 = -1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v8);
        return v5;
      }
      v6 = v8[0];
    }
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, LPBC, const GUID *, const struct _GUID *, void **))(**((_DWORD **)this + 3)
                                                                                                  + 12))(
           *(_DWORD *)(**((_DWORD **)this + 3) + 12),
           *((_DWORD *)this + 3),
           v6,
           &BHID_Storage,
           a4,
           a5);
    goto LABEL_7;
  }
  return -2147467259;
}
