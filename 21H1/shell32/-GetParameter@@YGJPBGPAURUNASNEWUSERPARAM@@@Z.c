/*
 * XREFs of ?GetParameter@@YGJPBGPAURUNASNEWUSERPARAM@@@Z @ 0x69A1EDF5
 * Callers:
 *     _RunAsNewUser_RunDLLW@16 @ 0x69A1F9C0 (_RunAsNewUser_RunDLLW@16.c)
 * Callees:
 *     <none>
 */

unsigned int __usercall GetParameter@<eax>(WCHAR *a1@<edx>, const WCHAR *a2@<ecx>, int a3@<esi>)
{
  unsigned int v3; // ebx
  HANDLE v4; // eax
  void *v5; // edi
  const WCHAR *v6; // eax
  const WCHAR *v7; // esi
  HANDLE v8; // eax
  signed int LastError; // eax
  bool v10; // sf
  signed int v11; // eax
  bool v12; // sf
  signed int v13; // eax
  bool v14; // sf
  SIZE_T v16; // [esp-8h] [ebp-20h]
  HANDLE v17; // [esp+8h] [ebp-10h]
  const WCHAR *lpBaseAddress; // [esp+Ch] [ebp-Ch]
  HANDLE hObject; // [esp+10h] [ebp-8h]

  v3 = 0;
  v4 = OpenFileMappingW(4u, 0, a2);
  v5 = v4;
  v17 = v4;
  if ( v4 )
  {
    HIDWORD(v16) = a3;
    LODWORD(v16) = 3200;
    v6 = (const WCHAR *)MapViewOfFile(v4, 4u, 0, 0, v16);
    v7 = v6;
    lpBaseAddress = v6;
    if ( v6 )
    {
      v8 = OpenEventW(2u, 0, v6);
      hObject = v8;
      if ( v8 )
      {
        qmemcpy(a1, v7, 0xC80u);
        SetEvent(v8);
        CloseHandle(hObject);
        v7 = lpBaseAddress;
        v5 = v17;
      }
      else
      {
        LastError = GetLastError();
        v3 = LastError;
        v10 = LastError < 0;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v10 = 1;
        }
        if ( !v10 )
          v3 = -2147467259;
      }
      UnmapViewOfFile(v7);
    }
    else
    {
      v11 = GetLastError();
      v3 = v11;
      v12 = v11 < 0;
      if ( v11 > 0 )
      {
        v3 = (unsigned __int16)v11 | 0x80070000;
        v12 = 1;
      }
      if ( !v12 )
        v3 = -2147467259;
    }
    CloseHandle(v5);
  }
  else
  {
    v13 = GetLastError();
    v3 = v13;
    v14 = v13 < 0;
    if ( v13 > 0 )
    {
      v3 = (unsigned __int16)v13 | 0x80070000;
      v14 = 1;
    }
    if ( !v14 )
      return -2147467259;
  }
  return v3;
}
