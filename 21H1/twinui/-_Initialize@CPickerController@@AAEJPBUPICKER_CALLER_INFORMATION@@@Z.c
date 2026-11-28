/*
 * XREFs of ?_Initialize@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z @ 0x10327AA4
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_CALLER_INFORMATION@@PAUPICKER_RESULTS@@@Z @ 0x10323630 (-EnterModalLoopAndGetResults@CPickerController@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_C.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_InitializePersistenceState@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z @ 0x10327CD4 (-_InitializePersistenceState@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?_SetContractID@CPickerController@@AAEJXZ @ 0x1032844F (-_SetContractID@CPickerController@@AAEJXZ.c)
 */

int __thiscall CPickerController::_Initialize(CPickerController *this, const struct PICKER_CALLER_INFORMATION *a2)
{
  HACCEL AcceleratorsW; // esi
  HACCEL v4; // eax
  signed int LastError; // eax
  int v6; // edi
  bool v7; // sf
  signed int v8; // eax
  _WORD *v9; // ecx
  _WORD *v10; // edx
  _WORD *v12; // ecx
  _WORD *v14; // ecx
  _WORD *v15; // edx

  AcceleratorsW = LoadAcceleratorsW((HINSTANCE)&_ImageBase, (LPCWSTR)0x3E9);
  v4 = (HACCEL)*((_DWORD *)this + 67);
  *((_DWORD *)this + 67) = 0;
  if ( v4 )
    DestroyAcceleratorTable(v4);
  *((_DWORD *)this + 67) = AcceleratorsW;
  if ( AcceleratorsW )
  {
    v6 = CPickerController::_InitializePersistenceState(this, a2);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(CPickerController *))(*(_DWORD *)this + 60))(this);
      if ( v6 >= 0 )
      {
        v8 = 0;
        if ( *((_DWORD *)a2 + 1) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 76);
          *((_DWORD *)this + 20) = -1;
          *((_DWORD *)this + 21) = -1;
          v9 = (_WORD *)*((_DWORD *)a2 + 1);
          v10 = v9 + 1;
          while ( *v9++ )
            ;
          v6 = _AllocStringWorker<CTCoAllocPolicy>(
                 *((unsigned __int16 **)a2 + 1),
                 v9 - v10,
                 v9 - v10,
                 (unsigned __int16 **)this + 19);
          v8 = 0;
        }
        else
        {
          v6 = 0;
        }
        if ( v6 >= 0 )
        {
          if ( *(_DWORD *)a2 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 332);
            *((_DWORD *)this + 84) = -1;
            *((_DWORD *)this + 85) = -1;
            v12 = *(_WORD **)a2;
            while ( *v12++ )
              ;
            v6 = _AllocStringWorker<CTCoAllocPolicy>(
                   *(unsigned __int16 **)a2,
                   ((int)v12 - *(_DWORD *)a2 - 2) >> 1,
                   ((int)v12 - *(_DWORD *)a2 - 2) >> 1,
                   (unsigned __int16 **)this + 83);
            v8 = 0;
          }
          else
          {
            v6 = 0;
          }
          if ( v6 >= 0 )
          {
            if ( *((_DWORD *)a2 + 2) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 344);
              *((_DWORD *)this + 87) = -1;
              *((_DWORD *)this + 88) = -1;
              v14 = (_WORD *)*((_DWORD *)a2 + 2);
              v15 = v14 + 1;
              while ( *v14++ )
                ;
              v8 = _AllocStringWorker<CTCoAllocPolicy>(
                     *((unsigned __int16 **)a2 + 2),
                     v14 - v15,
                     v14 - v15,
                     (unsigned __int16 **)this + 86);
            }
            v6 = v8;
            if ( v8 >= 0 )
              v6 = CPickerController::_SetContractID(this);
          }
        }
      }
      (*(void (__thiscall **)(CPickerController *))(*(_DWORD *)this + 104))(this);
    }
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      return -2147467259;
  }
  return v6;
}
