/*
 * XREFs of ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x102FBB78
 * Callers:
 *     ?UnRegisterCallback@NotesManager@@EAGJK@Z @ 0x102F0470 (-UnRegisterCallback@NotesManager@@EAGJK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@QAEAAU01@$$QAU01@@Z @ 0x102E00EF (--4-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@QAEAAU01@$$QAU01@@Z.c)
 */

_DWORD *__thiscall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(
        _DWORD *this,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v3; // esi
  _DWORD *v4; // edi
  _DWORD *v5; // ebx
  _DWORD *v6; // ebx
  int v7; // ecx
  _DWORD *result; // eax

  v3 = a3;
  v4 = (_DWORD *)this[1];
  v5 = a3 + 2;
  if ( a3 + 2 != v4 )
  {
    do
    {
      std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>::operator=(v3, v5);
      v5 += 2;
      v3 += 2;
    }
    while ( v5 != v4 );
    v4 = (_DWORD *)this[1];
  }
  v6 = v4 - 2;
  do
  {
    v7 = v6[1];
    if ( v7 )
    {
      v6[1] = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    v6 += 2;
  }
  while ( v6 != v4 );
  this[1] -= 8;
  result = a2;
  *a2 = a3;
  return result;
}
