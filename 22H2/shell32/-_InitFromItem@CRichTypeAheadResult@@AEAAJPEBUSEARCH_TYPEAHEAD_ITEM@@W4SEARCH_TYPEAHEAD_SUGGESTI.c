/*
 * XREFs of ?_InitFromItem@CRichTypeAheadResult@@AEAAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@@Z @ 0x18052A3EC
 * Callers:
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18052A63C (-s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGEST.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x1802C8E58 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CRichTypeAheadResult::_InitFromItem(__int64 a1, __int64 a2)
{
  char *v4; // rdx
  int v5; // ebx
  char *v6; // rdx
  char *v7; // rdx
  char *v8; // rdx
  char *v9; // rdx
  __int64 v10; // rdx

  *(_DWORD *)(a1 + 12) = *(_DWORD *)a2;
  v4 = *(char **)(a2 + 16);
  if ( v4 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           a1 + 24,
           v4,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
    {
      v6 = *(char **)(a2 + 24);
      v5 = v6
         ? Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 48,
             v6,
             0xFFFFFFFFFFFFFFFFuLL)
         : 0;
      if ( v5 >= 0 )
      {
        v7 = *(char **)(a2 + 8);
        v5 = v7
           ? Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               a1 + 96,
               v7,
               0xFFFFFFFFFFFFFFFFuLL)
           : 0;
        if ( v5 >= 0 )
        {
          v8 = *(char **)(a2 + 32);
          v5 = v8
             ? Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 a1 + 72,
                 v8,
                 0xFFFFFFFFFFFFFFFFuLL)
             : 0;
          if ( v5 >= 0 )
          {
            v9 = *(char **)(a2 + 56);
            if ( v9 )
              v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     a1 + 136,
                     v9,
                     0xFFFFFFFFFFFFFFFFuLL);
            else
              v5 = 0;
            if ( v5 >= 0 )
            {
              v10 = *(_QWORD *)(a2 + 48);
              if ( v10 )
                Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)(a1 + 128), v10);
            }
            *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 40);
            *(_DWORD *)(a1 + 16) = 1;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
