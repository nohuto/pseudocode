/*
 * XREFs of ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x180324CA4
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x18031ED70 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D548 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x180324F90 (-_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?_SetContractID@CPickerController@@AEAAJXZ @ 0x180325970 (-_SetContractID@CPickerController@@AEAAJXZ.c)
 */

__int64 __fastcall CPickerController::_Initialize(CPickerController *this, const struct PICKER_CALLER_INFORMATION *a2)
{
  HACCEL AcceleratorsW; // rax
  HACCEL v5; // rcx
  HACCEL v6; // rbx
  int Error; // ebx
  unsigned __int64 v8; // rsi
  __int64 v9; // rdx
  void *v10; // rcx
  unsigned __int64 v11; // r9
  const unsigned __int16 *v12; // r8
  __int64 v13; // rdx
  void *v14; // rcx
  unsigned __int64 v15; // r9
  const unsigned __int16 *v16; // r8
  __int64 v17; // rdx
  void *v18; // rcx
  const unsigned __int16 *v19; // r8
  __int64 v21; // [rsp+20h] [rbp-18h]

  AcceleratorsW = LoadAcceleratorsW((HINSTANCE)&_ImageBase, (LPCWSTR)0x3E9);
  v5 = (HACCEL)*((_QWORD *)this + 65);
  *((_QWORD *)this + 65) = 0LL;
  v6 = AcceleratorsW;
  if ( v5 )
    DestroyAcceleratorTable(v5);
  *((_QWORD *)this + 65) = v6;
  if ( v6 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = CPickerController::_InitializePersistenceState(this, a2);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 120LL))(this);
      if ( Error >= 0 )
      {
        v8 = -1LL;
        if ( *((_QWORD *)a2 + 1) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
          *((_QWORD *)this + 20) = -1LL;
          v11 = -1LL;
          *((_QWORD *)this + 21) = -1LL;
          v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
          do
            ++v11;
          while ( v12[v11] );
          Error = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, v12, v11, v21, (void **)this + 19);
        }
        else
        {
          Error = 0;
        }
        if ( Error >= 0 )
        {
          if ( *(_QWORD *)a2 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 648);
            *((_QWORD *)this + 82) = -1LL;
            v15 = -1LL;
            *((_QWORD *)this + 83) = -1LL;
            v16 = *(const unsigned __int16 **)a2;
            do
              ++v15;
            while ( v16[v15] );
            Error = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v16, v15, v21, (void **)this + 81);
          }
          else
          {
            Error = 0;
          }
          if ( Error >= 0 )
          {
            if ( *((_QWORD *)a2 + 2) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 672);
              *((_QWORD *)this + 85) = -1LL;
              *((_QWORD *)this + 86) = -1LL;
              v19 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
              do
                ++v8;
              while ( v19[v8] );
              Error = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, v19, v8, v21, (void **)this + 84);
            }
            else
            {
              Error = 0;
            }
            if ( Error >= 0 )
              Error = CPickerController::_SetContractID(this);
          }
        }
      }
      (*(void (__fastcall **)(CPickerController *))(*(_QWORD *)this + 208LL))(this);
    }
  }
  return (unsigned int)Error;
}
