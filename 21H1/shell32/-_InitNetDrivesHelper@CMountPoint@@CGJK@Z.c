/*
 * XREFs of ?_InitNetDrivesHelper@CMountPoint@@CGJK@Z @ 0x6995DF31
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CGJXZ @ 0x6995DB22 (-_InitNetDrives@CMountPoint@@CGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CGJPBG0H@Z @ 0x69C524D8 (-_CreateMtPtRemote@CMtPtRemote@@CGJPBG0H@Z.c)
 */

int __usercall CMountPoint::_InitNetDrivesHelper@<eax>(DWORD a1@<ecx>, int a2@<esi>)
{
  int v2; // ebx
  LPCWSTR *v3; // eax
  LPCWSTR *v4; // esi
  DWORD v5; // eax
  LPCWSTR *v6; // eax
  int MtPtRemote; // eax
  LPCWSTR *v8; // edi
  DWORD v9; // ebx
  DWORD v10; // esi
  unsigned int DriveNumberW; // eax
  unsigned int v12; // ebx
  SIZE_T v14; // [esp-8h] [ebp-30h]
  SIZE_T v15; // [esp-8h] [ebp-30h]
  int v16; // [esp+0h] [ebp-28h]
  LPCWSTR *v17; // [esp+8h] [ebp-20h]
  int v19; // [esp+Ch] [ebp-1Ch]
  int v20; // [esp+10h] [ebp-18h]
  DWORD v21; // [esp+14h] [ebp-14h]
  HANDLE hEnum; // [esp+18h] [ebp-10h] BYREF
  DWORD BufferSize; // [esp+1Ch] [ebp-Ch] BYREF
  DWORD cCount; // [esp+20h] [ebp-8h] BYREF

  v2 = 1;
  v20 = 1;
  if ( !WNetOpenEnumW(a1, 1u, 0, 0, &hEnum) )
  {
    HIDWORD(v14) = a2;
    LODWORD(v14) = 0x4000;
    BufferSize = 0x4000;
    v3 = (LPCWSTR *)LocalAlloc(0x40u, v14);
    v4 = v3;
    v17 = v3;
    if ( v3 )
    {
      cCount = -1;
      v5 = WNetEnumResourceW(hEnum, &cCount, v3, &BufferSize);
      if ( v5 == 234 )
      {
        LocalFree(v4);
        LODWORD(v15) = BufferSize;
        v6 = (LPCWSTR *)LocalAlloc(0x40u, v15);
        v4 = v6;
        v17 = v6;
        if ( v6 )
          v5 = WNetEnumResourceW(hEnum, &cCount, v6, &BufferSize);
        else
          v5 = 8;
      }
      if ( !v5 )
      {
        MtPtRemote = 1;
        v21 = 0;
        v8 = v4 + 4;
        v9 = 0;
        v10 = a1;
        while ( 1 )
        {
          if ( v9 >= cCount )
          {
LABEL_20:
            v4 = v17;
            v2 = v20;
            break;
          }
          if ( *v8 )
          {
            v19 = Global_WindowsStorage_Untyped_MountPoint() + 148;
            DriveNumberW = PathGetDriveNumberW(*v8);
            if ( DriveNumberW <= 0x19 )
            {
              v12 = v19 + 20 * DriveNumberW;
              if ( v12 && !*(_DWORD *)(v12 + 4) )
              {
                MtPtRemote = CMtPtRemote::_CreateMtPtRemote(
                               (const unsigned __int16 *)(v10 == 1),
                               (const unsigned __int16 *)HIDWORD(v15),
                               v16);
                v20 = MtPtRemote;
                if ( v10 == 3 )
                  *(_DWORD *)(v12 + 8) = 1;
                v9 = v21;
                goto LABEL_19;
              }
              v9 = v21;
            }
            MtPtRemote = v20;
          }
LABEL_19:
          v8 += 8;
          v21 = ++v9;
          if ( MtPtRemote < 0 )
            goto LABEL_20;
        }
      }
      LocalFree(v4);
    }
    WNetCloseEnum(hEnum);
  }
  return v2;
}
