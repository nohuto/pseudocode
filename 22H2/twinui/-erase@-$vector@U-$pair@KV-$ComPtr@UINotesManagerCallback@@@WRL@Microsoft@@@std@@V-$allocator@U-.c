/*
 * XREFs of ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1802EAB94
 * Callers:
 *     ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x1802DFB70 (-UnRegisterCallback@NotesManager@@EEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // rdi
  _DWORD *v4; // r14
  char *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rsi
  __int64 v12; // rcx
  _QWORD *result; // rax
  char v14; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_DWORD **)(a1 + 8);
  v4 = (_DWORD *)(a3 + 16);
  if ( (_DWORD *)(a3 + 16) != v3 )
  {
    v8 = (char *)(a3 + 24);
    do
    {
      *((_DWORD *)v8 - 6) = *v4;
      v9 = 0LL;
      if ( &v14 != v8 )
      {
        v9 = *(_QWORD *)v8;
        *(_QWORD *)v8 = 0LL;
      }
      v10 = *((_QWORD *)v8 - 2);
      *((_QWORD *)v8 - 2) = v9;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v4 += 4;
      v8 += 16;
    }
    while ( v4 != v3 );
    v3 = *(_DWORD **)(a1 + 8);
  }
  v11 = v3 - 4;
  do
  {
    v12 = *((_QWORD *)v11 + 1);
    if ( v12 )
    {
      *((_QWORD *)v11 + 1) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v11 += 4;
  }
  while ( v11 != v3 );
  *(_QWORD *)(a1 + 8) -= 16LL;
  result = a2;
  *a2 = a3;
  return result;
}
