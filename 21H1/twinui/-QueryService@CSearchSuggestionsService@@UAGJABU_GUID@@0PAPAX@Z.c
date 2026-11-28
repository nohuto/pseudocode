/*
 * XREFs of ?QueryService@CSearchSuggestionsService@@UAGJABU_GUID@@0PAPAX@Z @ 0x10358A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CSearchSuggestionsProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10358FFB (-CSearchSuggestionsProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?CSearchPaneBrokerWrapper_CreateInstance@@YGJPAUISearchControlBroker@@ABU_GUID@@PAPAX@Z @ 0x10359D9F (-CSearchPaneBrokerWrapper_CreateInstance@@YGJPAUISearchControlBroker@@ABU_GUID@@PAPAX@Z.c)
 *     ?IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z @ 0x103E2C08 (-IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z.c)
 */

int __stdcall CSearchSuggestionsService::QueryService(
        CSearchSuggestionsService *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int IsCallingProcessAppContainer; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-14h]
  const struct _GUID *v7; // [esp+0h] [ebp-14h]
  const struct _GUID *v8; // [esp+4h] [ebp-10h]
  void **v9; // [esp+4h] [ebp-10h]
  int v10; // [esp+Ch] [ebp-8h] BYREF
  char v11; // [esp+13h] [ebp-1h]

  IsCallingProcessAppContainer = -2147467262;
  *a4 = 0;
  if ( IsEqualGUID(v6, v8) || IsEqualGUID(v7, (const struct _GUID *)v9) )
  {
    IsCallingProcessAppContainer = CallerIdentity::IsCallingProcessAppContainer();
    if ( IsCallingProcessAppContainer >= 0 )
    {
      v10 = 0;
      if ( v11 || IsEqualGUID(v7, (const struct _GUID *)v9) )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        IsCallingProcessAppContainer = CSearchSuggestionsProvider_CreateInstance(v7, v9);
      }
      if ( IsCallingProcessAppContainer >= 0 )
        IsCallingProcessAppContainer = CSearchPaneBrokerWrapper_CreateInstance(
                                         (struct ISearchControlBroker *)a4,
                                         v7,
                                         v9);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    }
  }
  return IsCallingProcessAppContainer;
}
