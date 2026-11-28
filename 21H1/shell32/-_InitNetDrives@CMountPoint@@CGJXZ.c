/*
 * XREFs of ?_InitNetDrives@CMountPoint@@CGJXZ @ 0x6995DB22
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CGHH@Z @ 0x6995DE58 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CGHH@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SGXPBG@Z @ 0x69C21E2F (-OnNetShareArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21FC5 (-OnNetShareRemoval@CMountPoint@@SGXPBG@Z.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?_InitNetDrivesHelper@CMountPoint@@CGJK@Z @ 0x6995DF31 (-_InitNetDrivesHelper@CMountPoint@@CGJK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CGJPBG@Z @ 0x69C52579 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CGJPBG@Z.c)
 */

int __usercall CMountPoint::_InitNetDrives@<eax>(const unsigned __int16 *a1@<edi>)
{
  int inited; // esi
  HDPA *v2; // esi
  HDPA v3; // eax
  DWORD LogicalDrives; // eax
  unsigned int v5; // edi
  unsigned int i; // ebx
  const WCHAR *v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  const unsigned __int16 *v11; // [esp-8h] [ebp-1Ch]
  unsigned int v12; // [esp+0h] [ebp-14h]
  unsigned int v13; // [esp+0h] [ebp-14h]
  DWORD v14; // [esp+4h] [ebp-10h]
  WCHAR pszRoot[4]; // [esp+8h] [ebp-Ch] BYREF

  inited = 1;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 672)
    && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 692) )
  {
    v2 = (HDPA *)(Global_WindowsStorage_Untyped_MountPoint() + 132);
    v3 = DPA_Create(8);
    *v2 = v3;
    if ( v3 )
    {
      inited = CMountPoint::_InitNetDrivesHelper(v12);
      if ( inited >= 0 )
      {
        inited = CMountPoint::_InitNetDrivesHelper(v13);
        if ( inited >= 0 )
        {
          v11 = a1;
          LogicalDrives = GetLogicalDrives();
          v5 = 0;
          v14 = LogicalDrives;
          for ( i = 0; i < 0x208; i += 20 )
          {
            if ( ((1 << v5) & LogicalDrives) != 0 )
            {
              v9 = Global_WindowsStorage_Untyped_MountPoint() + 148;
              if ( v5 <= 0x19 )
              {
                v10 = i + v9;
                if ( v10 )
                {
                  if ( !*(_DWORD *)(v10 + 4) )
                  {
                    v8 = PathBuildRootW(pszRoot, v5);
                    if ( GetDriveTypeW(v8) == 4 )
                      inited = CMtPtRemote::_CreateMtPtRemoteWithoutShareName(v11);
                  }
                }
              }
              LogicalDrives = v14;
            }
            ++v5;
          }
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 672) = 1;
        }
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return inited;
}
