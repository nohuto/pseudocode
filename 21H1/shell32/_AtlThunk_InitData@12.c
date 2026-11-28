/*
 * XREFs of _AtlThunk_InitData@12 @ 0x69CC604E
 * Callers:
 *     ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QAEPAUHWND__@@PAU3@AAUtagRECT@@PBGKKIGPAX@Z @ 0x69C7EC31 (-Create@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QAEPAUHWND__@@PAU.c)
 *     ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHWND__@@IIJ@Z @ 0x69C82150 (-StartWindowProc@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHW.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     GetProcAddressAll_void_(__stdcall_)(AtlThunkData_t___void___unsigned_int)_ @ 0x69CC5D19 (GetProcAddressAll_void_(__stdcall_)(AtlThunkData_t___void___unsigned_int)_.c)
 *     ?Init@_stdcallthunk@ATL@@QAEHKPAX@Z @ 0x69CC5DEC (-Init@_stdcallthunk@ATL@@QAEHKPAX@Z.c)
 */

void __stdcall AtlThunk_InitData(AtlThunkData_t *Thunk, void *Proc, size_t FirstParameter)
{
  _DWORD *v3; // ecx
  PVOID ProcAddressAll_void____stdcall___AtlThunkData_t___void___unsigned_int; // eax

  if ( Thunk )
  {
    v3 = (_DWORD *)*((_DWORD *)Thunk + 1);
    if ( v3 )
    {
      if ( *(_DWORD *)Thunk )
      {
        ATL::_stdcallthunk::Init(v3, (unsigned int)Proc, (void *)FirstParameter);
      }
      else
      {
        ProcAddressAll_void____stdcall___AtlThunkData_t___void___unsigned_int = GetProcAddressAll_void____stdcall___AtlThunkData_t___void___unsigned_int__(v3);
        if ( ProcAddressAll_void____stdcall___AtlThunkData_t___void___unsigned_int )
          ((void (__thiscall *)(PVOID, _DWORD, void *, _DWORD))ProcAddressAll_void____stdcall___AtlThunkData_t___void___unsigned_int)(
            ProcAddressAll_void____stdcall___AtlThunkData_t___void___unsigned_int,
            *((_DWORD *)Thunk + 1),
            Proc,
            FirstParameter);
      }
    }
  }
}
