/*
 * XREFs of _ExtractVersionResource16WByHandle @ 0x1800DECEC
 * Callers:
 *     GetFileVersionInfoByHandle @ 0x18008BC90 (GetFileVersionInfoByHandle.c)
 *     _ExtractVersionResource16W @ 0x1800DEC6C (_ExtractVersionResource16W.c)
 * Callees:
 *     LocalFree @ 0x1800319F0 (LocalFree.c)
 *     LocalAlloc @ 0x180031B60 (LocalAlloc.c)
 *     GetFileSizeEx @ 0x18006F580 (GetFileSizeEx.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     LoadVersionResource16 @ 0x1800DE6B0 (LoadVersionResource16.c)
 *     M_SeekAndRead @ 0x1800DE7AC (M_SeekAndRead.c)
 */

__int64 __fastcall ExtractVersionResource16WByHandle(HANDLE hFile, _QWORD *a2)
{
  unsigned int v2; // ebx
  DWORD v6; // r15d
  HLOCAL v7; // rax
  void *v8; // rsi
  unsigned int VersionResource16; // eax
  _WORD v10[2]; // [rsp+20h] [rbp-49h] BYREF
  LONG v11; // [rsp+24h] [rbp-45h] BYREF
  LARGE_INTEGER FileSize; // [rsp+28h] [rbp-41h] BYREF
  HANDLE v13; // [rsp+30h] [rbp-39h] BYREF
  DWORD LowPart; // [rsp+38h] [rbp-31h]
  HLOCAL v15; // [rsp+40h] [rbp-29h]
  DWORD v16; // [rsp+48h] [rbp-21h]
  _WORD v17[18]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int16 v18; // [rsp+74h] [rbp+Bh]
  unsigned __int16 v19; // [rsp+76h] [rbp+Dh]
  char v20; // [rsp+86h] [rbp+1Dh]

  v2 = 0;
  v13 = hFile;
  *a2 = 0LL;
  if ( hFile == (HANDLE)-1LL )
    return 0LL;
  if ( GetFileSizeEx(hFile, &FileSize) )
  {
    if ( !FileSize.HighPart )
    {
      LowPart = FileSize.LowPart;
      if ( (unsigned int)M_SeekAndRead(hFile, 0, v10, 2u) )
      {
        if ( v10[0] == 23117 )
        {
          if ( (unsigned int)M_SeekAndRead(hFile, 60, &v11, 4u) )
          {
            if ( v11 )
            {
              if ( (unsigned int)M_SeekAndRead(hFile, v11, v17, 0x40u) )
              {
                if ( v17[0] == 17742 && (v20 & 0xF9) == 0 && v20 != 6 && v19 > v18 )
                {
                  v6 = v19 - v18;
                  v16 = v6;
                  v7 = LocalAlloc(0x40u, v6);
                  v15 = v7;
                  v8 = v7;
                  if ( v7 )
                  {
                    if ( (unsigned int)M_SeekAndRead(hFile, v11 + (unsigned int)v18, v7, v6) )
                    {
                      VersionResource16 = LoadVersionResource16((__int64)&v13, a2);
                      v8 = v15;
                      v2 = VersionResource16;
                    }
                    LocalFree(v8);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}
