/*
 * XREFs of sub_1803BF784 @ 0x1803BF784
 * Callers:
 *     sub_1803BF620 @ 0x1803BF620 (sub_1803BF620.c)
 * Callees:
 *     sub_1800FD38C @ 0x1800FD38C (sub_1800FD38C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804B9C38 @ 0x1804B9C38 (sub_1804B9C38.c)
 */

__int64 __fastcall sub_1803BF784(DWORD a1)
{
  int v1; // r15d
  LPCWSTR *v3; // rax
  LPCWSTR *v4; // rdi
  DWORD v5; // eax
  __int64 v6; // rcx
  LPCWSTR *v7; // rax
  DWORD v8; // r14d
  LPCWSTR *v9; // rsi
  __int64 v10; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v12; // rax
  __int64 v13; // rbx
  DWORD BufferSize; // [rsp+30h] [rbp-20h] BYREF
  HANDLE hEnum; // [rsp+38h] [rbp-18h] BYREF
  DWORD cCount; // [rsp+40h] [rbp-10h] BYREF

  v1 = 1;
  if ( !WNetOpenEnumW(a1, 1u, 0, 0LL, &hEnum) )
  {
    BufferSize = 0x4000;
    v3 = (LPCWSTR *)LocalAlloc(0x40u, 0x4000uLL);
    v4 = v3;
    if ( v3 )
    {
      cCount = -1;
      v5 = WNetEnumResourceW(hEnum, &cCount, v3, &BufferSize);
      if ( v5 == 234 )
      {
        LocalFree(v4);
        v7 = (LPCWSTR *)LocalAlloc(0x40u, BufferSize);
        v4 = v7;
        if ( v7 )
          v5 = WNetEnumResourceW(hEnum, &cCount, v7, &BufferSize);
        else
          v5 = 8;
      }
      if ( !v5 )
      {
        v8 = 0;
        v9 = v4 + 2;
        do
        {
          if ( v8 >= cCount )
            break;
          if ( *v9 )
          {
            v10 = Global_WindowsStorage_Untyped_MountPoint(v6);
            DriveNumberW = PathGetDriveNumberW(*v9);
            v12 = sub_1800FD38C(v10 + 264, DriveNumberW);
            v13 = v12;
            if ( v12 )
            {
              if ( !*(_QWORD *)(v12 + 8) )
              {
                v1 = sub_1804B9C38(*v9);
                if ( a1 == 3 )
                  *(_DWORD *)(v13 + 16) = 1;
              }
            }
          }
          v9 += 6;
          ++v8;
        }
        while ( v1 >= 0 );
      }
      LocalFree(v4);
    }
    WNetCloseEnum(hEnum);
  }
  return (unsigned int)v1;
}
