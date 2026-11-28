/*
 * XREFs of ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UAGJPBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@ABU_GUID@@PAPAX@Z @ 0x10304650
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyStore@CAppItemPropertyStoreFactory@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x103045D0 (-GetPropertyStore@CAppItemPropertyStoreFactory@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@ABU_GU.c)
 *     ?_IsPropertyInnate@CAppItemPropertyStoreFactory@@QAE_NABU_tagpropertykey@@@Z @ 0x103059D3 (-_IsPropertyInnate@CAppItemPropertyStoreFactory@@QAE_NABU_tagpropertykey@@@Z.c)
 */

HRESULT __thiscall CAppItemPropertyStoreFactory::GetPropertyStoreForKeys(
        CAppItemPropertyStoreFactory *ecx0,
        CAppItemPropertyStoreFactory *this,
        const struct _tagpropertykey *a3,
        unsigned int a4,
        enum GETPROPERTYSTOREFLAGS a5,
        const struct _GUID *a6,
        void **a7)
{
  enum GETPROPERTYSTOREFLAGS v7; // eax
  const struct _tagpropertykey *v8; // esi
  bool IsPropertyInnate; // al
  unsigned int v10; // edi

  v7 = a5;
  if ( (a5 & 8) == 0 )
  {
    v8 = a3;
    IsPropertyInnate = 0;
    if ( a3 )
    {
      IsPropertyInnate = 1;
      v10 = 0;
      do
      {
        if ( v10 >= a4 )
          break;
        IsPropertyInnate = CAppItemPropertyStoreFactory::_IsPropertyInnate(ecx0, v8);
        ++v10;
        ++v8;
      }
      while ( IsPropertyInnate );
    }
    v7 = 8 * IsPropertyInnate;
  }
  return CAppItemPropertyStoreFactory::GetPropertyStore(this, v7, 0, a6, a7);
}
