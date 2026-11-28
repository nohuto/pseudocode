/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x69C38CC6
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__usercall details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject@<eax>(
        _DWORD *a1@<ecx>,
        unsigned int a2@<edi>,
        const char *a3@<esi>)
{
  _DWORD *v4; // ecx
  void *result; // eax
  int v6; // esi
  int (__thiscall *v7)(_DWORD, int, _DWORD, GUID *, _DWORD *); // edi
  unsigned int v8; // [esp-8h] [ebp-Ch]
  const char *v9; // [esp-4h] [ebp-8h]
  int v10; // [esp+0h] [ebp-4h]

  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a1 + 1);
  v4 = (_DWORD *)a1[2];
  result = (void *)*a1;
  if ( *a1 < v4[1] )
  {
    v9 = a3;
    v8 = a2;
    do
    {
      v6 = *v4;
      v7 = *(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)*v4 + 16);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a1 + 1);
      result = (void *)v7(v7, v6, *a1, &_GUID_8a2a3037_d907_4af5_996a_0262e73bbe8f, a1 + 1);
      if ( (int)result >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"Shell\\inc\\objectarrayadapter.h", result, v8, v9, v10);
      ++*a1;
      v4 = (_DWORD *)a1[2];
      result = (void *)*a1;
    }
    while ( *a1 < v4[1] );
  }
  return result;
}
