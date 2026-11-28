/*
 * XREFs of ?Stat@CHandleStream@@UAGJPAUtagSTATSTG@@K@Z @ 0x69C15DF0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetFastFileInformation@@YGJPAXPAU_FILE_NETWORK_OPEN_INFORMATION@@@Z @ 0x69C1408B (-GetFastFileInformation@@YGJPAXPAU_FILE_NETWORK_OPEN_INFORMATION@@@Z.c)
 */

int __stdcall CHandleStream::Stat(void **this, struct tagSTATSTG *a2, char a3)
{
  signed int FastFileInformation; // edx
  DWORD v4; // eax
  DWORD v5; // ecx
  DWORD v6; // eax
  DWORD v7; // ecx
  DWORD v8; // eax
  DWORD v9; // ecx
  DWORD v10; // eax
  size_t v12; // [esp-4h] [ebp-48h]
  _DWORD v13[2]; // [esp+8h] [ebp-3Ch] BYREF
  FILETIME v14; // [esp+10h] [ebp-34h]
  DWORD v15; // [esp+18h] [ebp-2Ch]
  DWORD v16; // [esp+1Ch] [ebp-28h]
  DWORD v17; // [esp+30h] [ebp-14h]
  DWORD v18; // [esp+34h] [ebp-10h]
  DWORD v19; // [esp+38h] [ebp-Ch]

  FastFileInformation = -2147287031;
  if ( a2 )
  {
    LODWORD(v12) = 72;
    memset(a2, 0, v12);
    FastFileInformation = -2147024809;
    if ( (a3 & 1) != 0 )
    {
      FastFileInformation = GetFastFileInformation(this[2], v13);
      if ( FastFileInformation >= 0 )
      {
        v4 = v16;
        v5 = v13[0];
        a2->grfMode = 0;
        a2->mtime.dwHighDateTime = v4;
        a2->atime = v14;
        v6 = v17;
        a2->ctime.dwLowDateTime = v5;
        v7 = v13[1];
        a2->cbSize.LowPart = v6;
        v8 = v18;
        a2->ctime.dwHighDateTime = v7;
        v9 = v15;
        a2->cbSize.HighPart = v8;
        v10 = v19;
        a2->type = 2;
        a2->mtime.dwLowDateTime = v9;
        a2->reserved = v10;
      }
    }
  }
  return FastFileInformation;
}
