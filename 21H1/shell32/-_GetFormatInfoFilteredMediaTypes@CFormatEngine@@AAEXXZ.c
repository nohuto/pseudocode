/*
 * XREFs of ?_GetFormatInfoFilteredMediaTypes@CFormatEngine@@AAEXXZ @ 0x69A6B93A
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QAEJPAGKPAH@Z @ 0x69A6A3A5 (-PopulateFormatInfo@CFormatEngine@@QAEJPAGKPAH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __usercall CFormatEngine::_GetFormatInfoFilteredMediaTypes(CFormatEngine *this@<ecx>, va_list a2@<edi>)
{
  CFormatEngine *v2; // esi
  unsigned int v3; // ebx
  HANDLE FileW; // edi
  int v5; // ecx
  unsigned int v6; // edx
  char *v7; // eax
  _DWORD *v8; // ebx
  DWORD v9; // edi
  unsigned int v10; // eax
  DWORD v11; // edi
  DWORD v12; // edi
  int *v13; // edi
  int v14; // eax
  size_t v15; // [esp-14h] [ebp-168h]
  DWORD SectorsPerCluster; // [esp+Ch] [ebp-148h] BYREF
  DWORD TotalNumberOfClusters; // [esp+10h] [ebp-144h] BYREF
  DWORD NumberOfFreeClusters; // [esp+14h] [ebp-140h] BYREF
  DWORD BytesPerSector; // [esp+18h] [ebp-13Ch] BYREF
  DWORD BytesReturned; // [esp+1Ch] [ebp-138h] BYREF
  _BYTE OutBuffer[288]; // [esp+20h] [ebp-134h] BYREF
  WCHAR FileName[8]; // [esp+140h] [ebp-14h] BYREF

  v2 = this;
  SectorsPerCluster = (DWORD)this;
  StringCchPrintfW(a2, FileName, 7, L"\\\\.\\%c:");
  LODWORD(v15) = 288;
  v3 = 0;
  memset(OutBuffer, 0, v15);
  BytesReturned = 0;
  FileW = CreateFileW(FileName, 0x80000000, 3u, 0, 3u, 0, 0);
  if ( FileW != (HANDLE)-1 )
  {
    DeviceIoControl(FileW, 0x70C00u, 0, 0, OutBuffer, 0x120u, &BytesReturned, 0);
    if ( BytesReturned > 0x120 )
      BytesReturned = 288;
    CloseHandle(FileW);
  }
  v5 = 0;
  v6 = 0;
  if ( *((_DWORD *)v2 + 185) )
  {
    v7 = (char *)v2 + 648;
    BytesPerSector = (DWORD)v2 + 648;
    v8 = (_DWORD *)((char *)v2 + 648);
    while ( 1 )
    {
      v9 = *(_DWORD *)&v7[4 * v6];
      v10 = 0;
      TotalNumberOfClusters = v9;
      while ( v9 != dword_6987CC74[v10] )
      {
LABEL_15:
        v10 += 2;
        if ( v10 >= 12 )
          goto LABEL_18;
      }
      if ( !dword_6987CC78[v10] )
        goto LABEL_17;
      NumberOfFreeClusters = 0;
      if ( !BytesReturned )
        break;
      v11 = 0;
      while ( 1 )
      {
        v2 = (CFormatEngine *)SectorsPerCluster;
        if ( *(_DWORD *)&OutBuffer[v11 + 8] == dword_6987CC78[v10] )
          break;
        ++NumberOfFreeClusters;
        v11 = 24 * NumberOfFreeClusters;
        if ( 24 * NumberOfFreeClusters >= BytesReturned )
          goto LABEL_14;
      }
LABEL_17:
      v12 = BytesPerSector;
      ++v5;
      *(_DWORD *)BytesPerSector = *v8;
      BytesPerSector = v12 + 4;
LABEL_18:
      ++v6;
      v7 = (char *)v2 + 648;
      ++v8;
      if ( v6 >= *((_DWORD *)v2 + 185) )
      {
        v3 = 0;
        goto LABEL_20;
      }
    }
LABEL_14:
    v9 = TotalNumberOfClusters;
    goto LABEL_15;
  }
LABEL_20:
  *((_DWORD *)v2 + 185) = v5;
  if ( v5 )
  {
    v13 = (int *)((char *)v2 + 648);
    do
    {
      v14 = *v13;
      if ( *v13 != 8 )
      {
        *((_DWORD *)v2 + 16) = 0;
        v14 = *v13;
      }
      if ( v14 == 12 || v14 == 11 )
      {
        if ( GetDiskFreeSpaceW(
               (LPCWSTR)v2 + 311,
               &SectorsPerCluster,
               &BytesPerSector,
               &NumberOfFreeClusters,
               &TotalNumberOfClusters) )
        {
          *((_DWORD *)v2 + 24) = BytesPerSector * SectorsPerCluster;
        }
      }
      ++v3;
      ++v13;
    }
    while ( v3 < *((_DWORD *)v2 + 185) );
  }
}
