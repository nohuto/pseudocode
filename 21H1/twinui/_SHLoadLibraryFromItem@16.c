/*
 * XREFs of _SHLoadLibraryFromItem@16 @ 0x103B415D
 * Callers:
 *     _lambda_00950a098c2c99a13fe520b2524421a2_::operator() @ 0x103AFF3A (_lambda_00950a098c2c99a13fe520b2524421a2_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall SHLoadLibraryFromItem(void *this, int a2, _DWORD *a3)
{
  HRESULT v4; // edi
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  v4 = CoCreateInstance(&CLSID_ShellLibrary, 0, 1u, &_GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, void *, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           this,
           2);
    if ( v4 >= 0 )
      v4 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, _DWORD *))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
             a3);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
