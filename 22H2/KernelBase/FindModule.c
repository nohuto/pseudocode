/*
 * XREFs of FindModule @ 0x18005F7D0
 * Callers:
 *     K32GetModuleBaseNameW @ 0x18005F480 (K32GetModuleBaseNameW.c)
 *     K32GetModuleInformation @ 0x18005F550 (K32GetModuleInformation.c)
 *     K32GetModuleFileNameExW @ 0x18005F610 (K32GetModuleFileNameExW.c)
 * Callees:
 *     Wow64FindModuleEx @ 0x18005F998 (Wow64FindModuleEx.c)
 *     ReadProcessMemory @ 0x18005FEC0 (ReadProcessMemory.c)
 */

__int64 __fastcall FindModule(HANDLE hProcess, __int64 a2, __int64 a3)
{
  int InformationProcess; // eax
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rax
  unsigned int v9; // ebx
  ULONG v11; // eax
  __int64 Buffer; // [rsp+30h] [rbp-58h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v14; // [rsp+40h] [rbp-48h]
  __int64 v15; // [rsp+98h] [rbp+10h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+20h] BYREF

  v15 = a2;
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v11 = RtlNtStatusToDosError(InformationProcess);
    RtlSetLastWin32Error(v11);
    return 0LL;
  }
  else
  {
    v6 = v14;
    if ( (v15 || ReadProcessMemory(hProcess, (LPCVOID)(v14 + 16), &v15, 8uLL, 0LL))
      && ReadProcessMemory(hProcess, (LPCVOID)(v6 + 24), &Buffer, 8uLL, 0LL) )
    {
      if ( Buffer )
      {
        v7 = Buffer + 32;
        if ( ReadProcessMemory(hProcess, (LPCVOID)(Buffer + 32), &v16, 8uLL, 0LL) )
        {
          v8 = v16;
          v9 = 0;
          if ( v16 == v7 )
            return Wow64FindModuleEx(hProcess);
          while ( ReadProcessMemory(hProcess, (LPCVOID)(v8 - 16), (LPVOID)a3, 0x88uLL, 0LL) )
          {
            if ( *(_QWORD *)(a3 + 48) == v15 )
              return *(_WORD *)(a3 + 108) != 0;
            v8 = *(_QWORD *)(a3 + 16);
            ++v9;
            v16 = v8;
            if ( v9 > 0x2710 )
              goto LABEL_16;
            if ( v8 == v7 )
              return Wow64FindModuleEx(hProcess);
          }
        }
      }
      else
      {
LABEL_16:
        RtlSetLastWin32Error(6u);
      }
    }
    return 0LL;
  }
}
