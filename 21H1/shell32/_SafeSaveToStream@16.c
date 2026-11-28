/*
 * XREFs of _SafeSaveToStream@16 @ 0x69CB880E
 * Callers:
 *     ?_PersistToStream@CApplicationTileInformation@@AAEJPAUIUnknown@@PAUIStream@@@Z @ 0x69BE6B03 (-_PersistToStream@CApplicationTileInformation@@AAEJPAUIUnknown@@PAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetSafeSaveStream@8 @ 0x69CB83FD (_GetSafeSaveStream@8.c)
 */

HRESULT __fastcall SafeSaveToStream(void *a1, _DWORD **a2, int a3, int a4)
{
  HRESULT SafeSaveStream; // edi
  void *v8; // [esp+Ch] [ebp-4h] BYREF

  SafeSaveStream = GetSafeSaveStream(a2, (IStream **)&v8);
  if ( SafeSaveStream >= 0 )
  {
    SafeSaveStream = (*(int (__thiscall **)(_DWORD, void *, void *, int))(*(_DWORD *)a1 + 24))(
                       *(_DWORD *)(*(_DWORD *)a1 + 24),
                       a1,
                       v8,
                       1);
    if ( SafeSaveStream >= 0 )
      SafeSaveStream = ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD))(*a2)[8])((*a2)[8], a2, 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return SafeSaveStream;
}
