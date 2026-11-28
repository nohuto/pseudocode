/*
 * XREFs of ?GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z @ 0x18018AAF0
 * Callers:
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018A8F4 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800A32B0 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA6D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Common::GetProcessArgsByPID(DWORD dwProcessId, char *a2, unsigned __int16 *a3, unsigned int *a4)
{
  NTSTATUS v6; // r14d
  unsigned int v7; // edi
  unsigned __int16 *v8; // rsi
  HANDLE v9; // r15
  signed int LastError; // eax
  int v11; // ebx
  unsigned int v12; // ebx
  int v13; // ebp
  int v14; // ecx
  __int16 v15; // r9
  __int64 v16; // rdx
  _WORD *v17; // rax
  __int64 v18; // r8
  char *v19; // r8
  __int64 v20; // rdx
  unsigned int v21; // eax
  ULONG ProcessInformationLength; // [rsp+68h] [rbp+10h] BYREF

  ProcessInformationLength = 512;
  v6 = -1073741820;
  v7 = 0;
  v8 = 0LL;
  if ( !a2 || !a3 )
    return 2147500035LL;
  *(_WORD *)a2 = 0;
  v9 = OpenProcess(0x1000u, 0, dwProcessId);
  if ( v9 )
    goto LABEL_37;
  LastError = GetLastError();
  v11 = LastError;
  if ( LastError > 0 )
    v11 = (unsigned __int16)LastError | 0x80070000;
  if ( v11 >= 0 )
  {
LABEL_37:
    v12 = 0;
    v13 = 1;
    do
    {
      if ( v12 >= 2 || ProcessInformationLength > 0x10000 )
        break;
      operator delete[](v8);
      v8 = (unsigned __int16 *)operator new[](
                                 ProcessInformationLength + 2LL,
                                 (const struct std::nothrow_t *)&std::nothrow);
      v6 = v8
         ? NtQueryInformationProcess(
             v9,
             ProcessCommandLineInformation,
             v8,
             ProcessInformationLength,
             &ProcessInformationLength)
         : -1073741801;
      ++v12;
    }
    while ( v6 == -1073741820 );
    v14 = v6 | 0x10000000;
    if ( v6 >= 0 )
      v14 = 0;
    v11 = v14;
    if ( v14 >= 0 )
    {
      v15 = 34;
      v16 = *v8 >> 1;
      v8[v16 + 8] = 0;
      if ( v8[8] != 34 )
        v15 = 32;
      if ( (unsigned int)v16 > 1 )
      {
        v17 = v8 + 9;
        while ( 1 )
        {
          v18 = (unsigned int)(v13 + 1);
          if ( *v17 == v15 )
            break;
          ++v17;
          ++v13;
          if ( (unsigned int)v18 >= (unsigned int)v16 )
            goto LABEL_23;
        }
        v7 = v16 - v13;
        v19 = (char *)&v8[v18 + 8];
        if ( v19 && v7 )
        {
          do
          {
            if ( *(_WORD *)v19 != 32 )
              break;
            v19 += 2;
            --v7;
          }
          while ( v7 );
          v20 = *(unsigned int *)a3;
          v21 = v20 - 1;
          if ( v7 < (int)v20 - 1 )
            v21 = v7;
          v7 = v21;
          v11 = StringCchCopyNW(a2, v20, v19, v21);
        }
      }
LABEL_23:
      *(_DWORD *)a3 = v7;
    }
  }
  operator delete[](v8);
  if ( v9 )
    CloseHandle(v9);
  return (unsigned int)v11;
}
