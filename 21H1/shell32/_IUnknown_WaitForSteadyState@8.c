/*
 * XREFs of _IUnknown_WaitForSteadyState@8 @ 0x69CF46B1
 * Callers:
 *     ?_ShellExecuteRegAppWithJobObject@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF42DC (-_ShellExecuteRegAppWithJobObject@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF45B8 (-_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __fastcall IUnknown_WaitForSteadyState(int a1, int a2)
{
  HRESULT v3; // edi
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  v3 = IUnknown_QueryService(
         0,
         &_GUID_087471a8_0058_4321_9dd3_8289cf523f81,
         &_GUID_087471a8_0058_4321_9dd3_8289cf523f81,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 20))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 20),
           ppvOut,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
