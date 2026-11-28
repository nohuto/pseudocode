/*
 * XREFs of _AtlThunk_DataToCode@4 @ 0x69CC5FBC
 * Callers:
 *     ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHWND__@@IIJ@Z @ 0x69C82150 (-StartWindowProc@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHW.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     GetProcAddressAll_long_(__stdcall_(__stdcall_)(AtlThunkData_t__))(HWND_____unsigned_int_unsigned_int_long)_ @ 0x69CC5B15 (GetProcAddressAll_long_(__stdcall_(__stdcall_)(AtlThunkData_t__))(HWND_____unsigned_int_unsigned.c)
 */

WNDPROC __stdcall AtlThunk_DataToCode(AtlThunkData_t *a1)
{
  void *v1; // ecx
  WNDPROC result; // eax
  LRESULT (__cdecl *v3)(HWND, UINT, WPARAM, LPARAM); // edi
  int (__thiscall *ProcAddressAll_long____stdcall____stdcall___AtlThunkData_t_____HWND_____unsigned_int_unsigned_int_long)(PVOID, _DWORD); // eax

  if ( !a1 )
    return 0;
  result = (WNDPROC)*((_DWORD *)a1 + 1);
  if ( !result )
    return 0;
  v3 = 0;
  if ( !*(_DWORD *)a1 )
  {
    ProcAddressAll_long____stdcall____stdcall___AtlThunkData_t_____HWND_____unsigned_int_unsigned_int_long = (int (__thiscall *)(PVOID, _DWORD))GetProcAddressAll_long____stdcall____stdcall___AtlThunkData_t_____HWND_____unsigned_int_unsigned_int_long__(v1);
    if ( ProcAddressAll_long____stdcall____stdcall___AtlThunkData_t_____HWND_____unsigned_int_unsigned_int_long )
      return (WNDPROC)ProcAddressAll_long____stdcall____stdcall___AtlThunkData_t_____HWND_____unsigned_int_unsigned_int_long(
                        ProcAddressAll_long____stdcall____stdcall___AtlThunkData_t_____HWND_____unsigned_int_unsigned_int_long,
                        *((_DWORD *)a1 + 1));
    return v3;
  }
  return result;
}
