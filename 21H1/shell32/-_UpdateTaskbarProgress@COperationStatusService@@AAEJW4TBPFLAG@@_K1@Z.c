/*
 * XREFs of ?_UpdateTaskbarProgress@COperationStatusService@@AAEJW4TBPFLAG@@_K1@Z @ 0x69B2C4B3
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UAGJXZ @ 0x69B21C60 (-UpdateProgress@COperationStatusService@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall COperationStatusService::_UpdateTaskbarProgress(
        LPVOID *this,
        enum TBPFLAG a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  char *v4; // ebx
  HRESULT result; // eax
  int v6; // esi
  int (__thiscall *v7)(_DWORD, int, HWND, enum TBPFLAG); // edi
  HWND HWND; // eax
  int v9; // esi
  int (__thiscall *v10)(_DWORD, int, HWND, _DWORD, _DWORD, _DWORD, _DWORD); // edi
  HWND v11; // eax

  v4 = (char *)(this + 31);
  if ( this[31]
    || (result = CoCreateInstance(&CLSID_TaskbarList, 0, 1u, &_GUID_ea1afb91_9e28_4b86_90e9_9e9f8a5eefaf, this + 31),
        result >= 0) )
  {
    v6 = *(_DWORD *)v4;
    v7 = *(int (__thiscall **)(_DWORD, int, HWND, enum TBPFLAG))(**(_DWORD **)v4 + 40);
    HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
    result = v7(v7, v6, HWND, a2);
    if ( result >= 0 && (a2 & 0xE) != 0 )
    {
      v9 = *(_DWORD *)v4;
      v10 = *(int (__thiscall **)(_DWORD, int, HWND, _DWORD, _DWORD, _DWORD, _DWORD))(**(_DWORD **)v4 + 36);
      v11 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
      return v10(v10, v9, v11, a3, HIDWORD(a3), a4, HIDWORD(a4));
    }
  }
  return result;
}
