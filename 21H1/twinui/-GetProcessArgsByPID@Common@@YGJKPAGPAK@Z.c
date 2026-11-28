/*
 * XREFs of ?GetProcessArgsByPID@Common@@YGJKPAGPAK@Z @ 0x101E1347
 * Callers:
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AAEJKPAPBG@Z @ 0x101E11EF (-GetProcessArgsByPID@CQueryKnownGameList@@AAEJKPAPBG@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x100A3DBC (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __userpurge Common::GetProcessArgsByPID@<eax>(
        _WORD *a1@<edx>,
        DWORD a2@<ecx>,
        Common *this,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  NTSTATUS v6; // ebx
  unsigned __int16 *v7; // esi
  signed int LastError; // eax
  signed int v9; // esi
  bool v10; // sf
  unsigned int v11; // eax
  unsigned int v12; // edi
  _WORD *v13; // ebx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  _WORD *v16; // eax
  unsigned __int16 *v17; // eax
  const unsigned __int16 *v19; // [esp+4h] [ebp-20h]
  unsigned int v20; // [esp+8h] [ebp-1Ch]
  __int16 v21; // [esp+14h] [ebp-10h]
  HANDLE ProcessHandle; // [esp+18h] [ebp-Ch]
  ULONG ProcessInformationLength; // [esp+1Ch] [ebp-8h] BYREF
  unsigned __int16 *v24; // [esp+20h] [ebp-4h]

  ProcessInformationLength = 512;
  v6 = -1073741820;
  v7 = 0;
  if ( !a1 || !this )
    return -2147467261;
  *a1 = 0;
  ProcessHandle = OpenProcess(0x1000u, 0, a2);
  if ( ProcessHandle )
    goto LABEL_8;
  LastError = GetLastError();
  v9 = LastError;
  v10 = LastError < 0;
  if ( LastError > 0 )
  {
    v9 = (unsigned __int16)LastError | 0x80070000;
    v10 = 1;
  }
  if ( !v10 )
  {
    v7 = 0;
LABEL_8:
    v11 = 0;
    v24 = 0;
    do
    {
      if ( v11 >= 2 || ProcessInformationLength > 0x10000 )
        break;
      operator delete[](v7);
      v7 = (unsigned __int16 *)operator new[](ProcessInformationLength + 2);
      v6 = v7
         ? NtQueryInformationProcess(
             ProcessHandle,
             ProcessCommandLineInformation,
             v7,
             ProcessInformationLength,
             &ProcessInformationLength)
         : -1073741801;
      v11 = (unsigned int)v24 + 1;
      v24 = (unsigned __int16 *)((char *)v24 + 1);
    }
    while ( v6 == -1073741820 );
    v24 = v7;
    v12 = 0;
    if ( v6 >= 0 )
      v9 = 0;
    else
      v9 = (unsigned int)&_ImageBase | v6;
    v13 = v24;
    if ( v9 >= 0 )
    {
      v14 = *v24 >> 1;
      v24[v14 + 4] = 0;
      v15 = 1;
      v21 = 2 * (v13[4] == 34) + 32;
      if ( v14 > 1 )
      {
        v16 = v13 + 5;
        while ( 1 )
        {
          v13 = v24;
          if ( *v16 == v21 )
            break;
          ++v15;
          ++v16;
          if ( v15 >= v14 )
            goto LABEL_31;
        }
        v17 = &v24[v15 + 5];
        v12 = v14 - v15;
        if ( v17 && v12 )
        {
          do
          {
            if ( *v17 != 32 )
              break;
            ++v17;
            --v12;
          }
          while ( v12 );
          if ( v12 >= *(_DWORD *)this - 1 )
            v12 = *(_DWORD *)this - 1;
          v9 = StringCchCopyNW(v17, v12, v19, v20);
        }
      }
LABEL_31:
      *(_DWORD *)this = v12;
    }
    goto LABEL_33;
  }
  v13 = 0;
LABEL_33:
  operator delete[](v13);
  if ( ProcessHandle )
    CloseHandle(ProcessHandle);
  return v9;
}
