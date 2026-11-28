/*
 * XREFs of ??$_Copy_impl@PAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PAU12@@std@@YGPAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PAU10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102DCFAC
 * Callers:
 *     ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E0133 (--4-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__fastcall std::_Copy_impl<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // edi
  int *v6; // esi
  _DWORD *v7; // ecx
  int v8; // ebx
  int v9; // ecx
  int v11; // [esp+8h] [ebp-10h]
  int v12; // [esp+Ch] [ebp-Ch] BYREF
  int *v13; // [esp+10h] [ebp-8h]
  _DWORD *v14; // [esp+14h] [ebp-4h]

  v14 = a2;
  v5 = a3;
  if ( a1 != a2 )
  {
    v6 = a1 + 1;
    v7 = a2;
    v13 = a1 + 1;
    v8 = (char *)a1 - (char *)a3;
    do
    {
      *v5 = *(_DWORD *)((char *)v5 + v8);
      v11 = *v6;
      if ( v5[1] != *v6 )
      {
        v12 = *v6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v12);
        v9 = v5[1];
        v5[1] = v11;
        if ( v9 )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
          v6 = v13;
        }
        v7 = v14;
      }
      v5 += 2;
      v6 += 2;
      v13 = v6;
    }
    while ( (_DWORD *)((char *)v5 + v8) != v7 );
  }
  return v5;
}
