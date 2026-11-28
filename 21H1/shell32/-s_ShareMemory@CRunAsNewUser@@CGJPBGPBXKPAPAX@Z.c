/*
 * XREFs of ?s_ShareMemory@CRunAsNewUser@@CGJPBGPBXKPAPAX@Z @ 0x69A1F5E5
 * Callers:
 *     ?s_RunAsThreadProc@CRunAsNewUser@@CGKPAX@Z @ 0x69A1F490 (-s_RunAsThreadProc@CRunAsNewUser@@CGKPAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge CRunAsNewUser::s_ShareMemory@<eax>(
        const void *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        _DWORD *a4,
        unsigned int a5,
        void **a6)
{
  unsigned int v6; // ebx
  HANDLE FileMappingW; // eax
  void *v9; // esi
  void *v10; // eax
  signed int LastError; // eax
  bool v12; // sf
  signed int v13; // eax
  bool v14; // sf
  SIZE_T v16; // [esp-4h] [ebp-14h]
  HANDLE v17; // [esp+Ch] [ebp-4h]

  v6 = 0;
  *a4 = 0;
  FileMappingW = CreateFileMappingW((HANDLE)0xFFFFFFFF, 0, 4u, 0, 0xC80u, a2);
  v9 = FileMappingW;
  v17 = FileMappingW;
  if ( FileMappingW )
  {
    LODWORD(v16) = 3200;
    v10 = MapViewOfFile(FileMappingW, 2u, 0, 0, v16);
    if ( v10 )
    {
      qmemcpy(v10, a1, 0xC80u);
      UnmapViewOfFile(v10);
      *a4 = v17;
    }
    else
    {
      LastError = GetLastError();
      v6 = LastError;
      v12 = LastError < 0;
      if ( LastError > 0 )
      {
        v6 = (unsigned __int16)LastError | 0x80070000;
        v12 = 1;
      }
      if ( !v12 )
        v6 = -2147467259;
      CloseHandle(v9);
    }
  }
  else
  {
    v13 = GetLastError();
    v6 = v13;
    v14 = v13 < 0;
    if ( v13 > 0 )
    {
      v6 = (unsigned __int16)v13 | 0x80070000;
      v14 = 1;
    }
    if ( !v14 )
      return -2147467259;
  }
  return v6;
}
