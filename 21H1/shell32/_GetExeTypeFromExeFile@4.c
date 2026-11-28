/*
 * XREFs of _GetExeTypeFromExeFile@4 @ 0x698B4E59
 * Callers:
 *     _GetExeType@4 @ 0x698B4E31 (_GetExeType@4.c)
 * Callees:
 *     _MapFileSegment@12 @ 0x698B4F9D (_MapFileSegment@12.c)
 *     _GetAllocationGranularity@0 @ 0x698B502C (_GetAllocationGranularity@0.c)
 *     __SEH_prolog4_GS @ 0x699A8300 (__SEH_prolog4_GS.c)
 */

int __thiscall GetExeTypeFromExeFile(const WCHAR *this)
{
  unsigned __int16 v1; // di
  int v2; // esi
  DWORD LowPart; // ebx
  HANDLE FileMappingW; // eax
  int v5; // eax
  unsigned __int16 *v6; // eax
  int v7; // eax
  int v8; // eax
  int v10; // eax
  char v11; // cl
  int v12; // eax
  HANDLE hObject; // [esp+10h] [ebp-50h]
  int v14; // [esp+2Ch] [ebp-34h]
  HANDLE hFile; // [esp+30h] [ebp-30h]
  LARGE_INTEGER FileSize; // [esp+34h] [ebp-2Ch] BYREF
  CPPEH_RECORD ms_exc; // [esp+48h] [ebp-18h]

  v1 = 0;
  v2 = 0;
  hFile = CreateFileW(this, 0x80000000, 5u, 0, 3u, 0x80u, 0);
  LowPart = -1;
  if ( hFile != (HANDLE)-1 )
  {
    GetAllocationGranularity();
    if ( GetFileSizeEx(hFile, &FileSize) )
    {
      if ( !FileSize.HighPart )
        LowPart = FileSize.LowPart;
      FileMappingW = CreateFileMappingW(hFile, 0, 0x11000002u, 0, LowPart, 0);
      hObject = FileMappingW;
      if ( !FileMappingW )
      {
        FileMappingW = CreateFileMappingW(hFile, 0, 2u, 0, LowPart, 0);
        hObject = FileMappingW;
      }
      if ( FileMappingW )
      {
        ms_exc.registration.TryLevel = 0;
        v5 = MapFileSegment(64);
        if ( v5 )
        {
          if ( *(_WORD *)v5 == 23117 )
          {
            v2 = 23117;
            v14 = *(_DWORD *)(v5 + 60);
            if ( v14 > 0 )
            {
              v6 = (unsigned __int16 *)MapFileSegment(2);
              if ( v6 )
              {
                v7 = *v6 - 17742;
                if ( v7 )
                {
                  if ( v7 == 2 && (v14 & 3) == 0 )
                  {
                    v8 = MapFileSegment(248);
                    if ( v8 )
                    {
                      if ( *(_WORD *)(v8 + 92) == 2 )
                        v1 = *(unsigned __int8 *)(v8 + 74) | (*(unsigned __int8 *)(v8 + 72) << 8);
                      v2 = (v1 << 16) | 0x4550;
                    }
                  }
                }
                else
                {
                  v10 = MapFileSegment(64);
                  if ( v10 )
                  {
                    v11 = *(_BYTE *)(v10 + 54);
                    if ( v11 == 2 || !v11 )
                    {
                      v12 = *(unsigned __int16 *)(v10 + 62);
                      if ( (_WORD)v12 )
                        v2 = (v12 << 16) | 0x454E;
                    }
                  }
                }
              }
            }
          }
        }
        ms_exc.registration.TryLevel = -2;
        CloseHandle(hObject);
      }
    }
    CloseHandle(hFile);
  }
  return v2;
}
