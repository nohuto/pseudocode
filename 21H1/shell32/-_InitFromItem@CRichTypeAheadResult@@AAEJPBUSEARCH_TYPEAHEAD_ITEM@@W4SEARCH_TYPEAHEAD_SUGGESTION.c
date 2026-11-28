/*
 * XREFs of ?_InitFromItem@CRichTypeAheadResult@@AAEJPBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@@Z @ 0x69CADDE2
 * Callers:
 *     ?s_CreateInstance@CRichTypeAheadResult@@SGJPBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@PAPAX@Z @ 0x69CADFB9 (-s_CreateInstance@CRichTypeAheadResult@@SGJPBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTI.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z @ 0x69AD2E58 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z.c)
 */

int __thiscall CRichTypeAheadResult::_InitFromItem(int this, int a2, int a3)
{
  int v4; // esi

  *(_DWORD *)(this + 8) = *(_DWORD *)a2;
  if ( !*(_DWORD *)(a2 + 8) )
    return -2147024809;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (char **)(this + 16),
         *(const unsigned __int16 **)(a2 + 8),
         0xFFFFFFFF);
  if ( v4 >= 0 )
  {
    v4 = *(_DWORD *)(a2 + 12)
       ? Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char **)(this + 28),
           *(const unsigned __int16 **)(a2 + 12),
           0xFFFFFFFF)
       : 0;
    if ( v4 >= 0 )
    {
      v4 = *(_DWORD *)(a2 + 4)
         ? Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (char **)(this + 52),
             *(const unsigned __int16 **)(a2 + 4),
             0xFFFFFFFF)
         : 0;
      if ( v4 >= 0 )
      {
        v4 = *(_DWORD *)(a2 + 16)
           ? Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (char **)(this + 40),
               *(const unsigned __int16 **)(a2 + 16),
               0xFFFFFFFF)
           : 0;
        if ( v4 >= 0 )
        {
          if ( *(_DWORD *)(a2 + 36) )
            v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (char **)(this + 76),
                   *(const unsigned __int16 **)(a2 + 36),
                   0xFFFFFFFF);
          else
            v4 = 0;
          if ( v4 >= 0 && *(_DWORD *)(a2 + 32) )
            Microsoft::WRL::ComPtr<IShellItem>::operator=((int *)(this + 72), *(_DWORD *)(a2 + 32));
          *(_DWORD *)(this + 64) = *(_DWORD *)(a2 + 24);
          *(_DWORD *)(this + 68) = *(_DWORD *)(a2 + 28);
          *(_DWORD *)(this + 12) = 1;
        }
      }
    }
  }
  return v4;
}
