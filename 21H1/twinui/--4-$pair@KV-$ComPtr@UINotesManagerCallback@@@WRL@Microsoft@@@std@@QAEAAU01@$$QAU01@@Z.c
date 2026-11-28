/*
 * XREFs of ??4?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@QAEAAU01@$$QAU01@@Z @ 0x102E00EF
 * Callers:
 *     ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x102FBB78 (-erase@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>::operator=(
        _DWORD *this,
        _DWORD *a2)
{
  int v3; // ecx
  int *v4; // edx
  int v5; // eax
  char v7; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  v4 = a2 + 1;
  *this = *a2;
  if ( &v7 != (char *)(a2 + 1) )
  {
    v3 = *v4;
    *v4 = 0;
  }
  v5 = this[1];
  this[1] = v3;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return this;
}
