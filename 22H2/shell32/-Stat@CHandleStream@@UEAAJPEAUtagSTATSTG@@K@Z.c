/*
 * XREFs of ?Stat@CHandleStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1804668C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?GetFastFileInformation@@YAJPEAXPEAU_FILE_NETWORK_OPEN_INFORMATION@@@Z @ 0x180464464 (-GetFastFileInformation@@YAJPEAXPEAU_FILE_NETWORK_OPEN_INFORMATION@@@Z.c)
 */

__int64 __fastcall CHandleStream::Stat(HANDLE *this, struct tagSTATSTG *a2, char a3)
{
  int FastFileInformation; // edx
  unsigned int v7; // ecx
  DWORD v8; // eax
  DWORD v9; // ecx
  DWORD v10; // eax
  DWORD v11; // ecx
  DWORD v12; // eax
  DWORD v13; // ecx
  DWORD v14; // eax
  __int64 FileInformation; // [rsp+20h] [rbp-48h] BYREF
  DWORD v17; // [rsp+28h] [rbp-40h]
  DWORD v18; // [rsp+2Ch] [rbp-3Ch]
  DWORD v19; // [rsp+30h] [rbp-38h]
  DWORD v20; // [rsp+34h] [rbp-34h]
  DWORD v21; // [rsp+48h] [rbp-20h]
  DWORD v22; // [rsp+4Ch] [rbp-1Ch]
  DWORD v23; // [rsp+50h] [rbp-18h]

  FastFileInformation = -2147287031;
  if ( a2 )
  {
    memset_0(a2, 0, sizeof(struct tagSTATSTG));
    FastFileInformation = -2147024809;
    if ( (a3 & 1) != 0 )
    {
      FastFileInformation = GetFastFileInformation(this[2], &FileInformation);
      if ( FastFileInformation >= 0 )
      {
        v7 = FileInformation;
        v8 = v18;
        a2->grfMode = 0;
        a2->ctime = (FILETIME)__PAIR64__(HIDWORD(FileInformation), v7);
        v9 = v19;
        a2->atime.dwHighDateTime = v8;
        v10 = v21;
        a2->mtime.dwLowDateTime = v9;
        v11 = v20;
        a2->cbSize.LowPart = v10;
        v12 = v22;
        a2->mtime.dwHighDateTime = v11;
        v13 = v17;
        a2->cbSize.HighPart = v12;
        v14 = v23;
        a2->atime.dwLowDateTime = v13;
        a2->type = 2;
        a2->reserved = v14;
      }
    }
  }
  return (unsigned int)FastFileInformation;
}
