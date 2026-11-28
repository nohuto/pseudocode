/*
 * XREFs of ?GetProcessWorkingDirectoryByPID@Common@@YGJK_NPAGPAK@Z @ 0x101DF639
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z @ 0x101E01AD (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AAEJKPAPBG@Z @ 0x101E168F (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AAEJKPAPBG@Z.c)
 * Callees:
 *     ?GetProcessImageInfoByPID@Common@@YGJKPAGPAK01@Z @ 0x100B5247 (-GetProcessImageInfoByPID@Common@@YGJKPAGPAK01@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __userpurge Common::GetProcessWorkingDirectoryByPID@<eax>(
        char a1@<dl>,
        DWORD a2@<ecx>,
        Common *this,
        unsigned __int16 *a4,
        bool a5,
        unsigned __int16 *a6,
        unsigned int *a7)
{
  HANDLE v8; // edi
  signed int LastError; // eax
  signed int v10; // esi
  bool v12; // sf
  NTSTATUS InformationProcess; // eax
  signed int v14; // eax
  bool v15; // sf
  signed int v16; // eax
  bool v17; // sf
  unsigned int v18; // ecx
  signed int v19; // eax
  size_t v20; // [esp-10h] [ebp-788h]
  size_t v21; // [esp-4h] [ebp-77Ch]
  unsigned int *v22; // [esp+0h] [ebp-778h]
  SIZE_T *v23; // [esp+0h] [ebp-778h]
  SIZE_T *v24; // [esp+0h] [ebp-778h]
  unsigned __int16 *v25; // [esp+4h] [ebp-774h]
  unsigned int *v26; // [esp+8h] [ebp-770h]
  LPCVOID ProcessInformation[6]; // [esp+18h] [ebp-760h] BYREF
  _BYTE v30[36]; // [esp+30h] [ebp-748h] BYREF
  unsigned __int16 v31; // [esp+54h] [ebp-724h]
  LPCVOID v32; // [esp+58h] [ebp-720h]
  _BYTE Buffer[16]; // [esp+2F0h] [ebp-488h] BYREF
  LPCVOID v34; // [esp+300h] [ebp-478h]

  LODWORD(v21) = 1152;
  memset(Buffer, 0, v21);
  LODWORD(v20) = 704;
  memset(v30, 0, v20);
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  if ( this && a4 )
  {
    *(_WORD *)this = 0;
    v8 = OpenProcess(0x1010u, 0, a2);
    if ( v8 )
      goto LABEL_10;
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError == 5 )
    {
      if ( a1 )
        return Common::GetProcessImageInfoByPID(0, a2, 0, (char *)this, a4, v22, v25, v26);
    }
    else
    {
      v12 = LastError < 0;
      if ( LastError <= 0 )
        goto LABEL_9;
    }
    v10 = (unsigned __int16)LastError | 0x80070000;
    v12 = 1;
LABEL_9:
    if ( v12 )
      return v10;
LABEL_10:
    InformationProcess = NtQueryInformationProcess(v8, ProcessBasicInformation, ProcessInformation, 0x18u, 0);
    if ( InformationProcess >= 0 )
      v10 = 0;
    else
      v10 = (unsigned int)&_ImageBase | InformationProcess;
    if ( v10 < 0 )
      goto LABEL_34;
    if ( ReadProcessMemory(v8, ProcessInformation[1], Buffer, 0x480uLL, (SIZE_T *)v22) )
    {
      v10 = 0;
    }
    else
    {
      v14 = GetLastError();
      v10 = v14;
      v15 = v14 < 0;
      if ( v14 <= 0 )
        goto LABEL_19;
      v10 = (unsigned __int16)v14 | 0x80070000;
    }
    v15 = v10 < 0;
LABEL_19:
    if ( !v15 )
    {
      if ( ReadProcessMemory(v8, v34, v30, 0x2C0uLL, v23) )
      {
        v10 = 0;
      }
      else
      {
        v16 = GetLastError();
        v10 = v16;
        v17 = v16 < 0;
        if ( v16 <= 0 )
        {
LABEL_25:
          if ( !v17 && v32 )
          {
            v18 = 2 * *(_DWORD *)a4;
            if ( v31 < v18 )
            {
              if ( ReadProcessMemory(v8, v32, this, v18, v24) )
              {
                v10 = 0;
              }
              else
              {
                v19 = GetLastError();
                v10 = v19;
                if ( v19 > 0 )
                  v10 = (unsigned __int16)v19 | 0x80070000;
              }
            }
            else
            {
              v10 = -2147024774;
            }
            *(_DWORD *)a4 = (v31 >> 1) + 1;
          }
          goto LABEL_34;
        }
        v10 = (unsigned __int16)v16 | 0x80070000;
      }
      v17 = v10 < 0;
      goto LABEL_25;
    }
LABEL_34:
    if ( v8 )
      CloseHandle(v8);
    return v10;
  }
  return -2147467261;
}
