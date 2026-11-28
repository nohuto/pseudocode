/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@U12@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802C8764
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1802E6658 (-_Reallocate@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$alloca.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_move<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
        _QWORD *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  _QWORD *v3; // r9
  _QWORD *v4; // rcx

  if ( a1 != a2 )
  {
    v3 = a3 + 2;
    v4 = a1 + 1;
    do
    {
      *a3 = *((_DWORD *)v4 - 2);
      *v3 = 0LL;
      if ( v3 != v4 )
      {
        *v3 = *v4;
        *v4 = 0LL;
      }
      a3 += 4;
      v3 += 2;
      v4 += 2;
    }
    while ( v4 - 1 != a2 );
  }
  return a3;
}
