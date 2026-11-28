/*
 * XREFs of ?HandleWMDeviceChange@CMountPoint@@SGXKPBU_DEV_BROADCAST_HDR@@@Z @ 0x69C2183D
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SGXPBGHH@Z @ 0x69C21538 (-HandleMountPointLocalEvent@CMountPoint@@SGXPBGHH@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SGXPBG@Z @ 0x69C21E2F (-OnNetShareArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SGXPBG@Z @ 0x69C21FC5 (-OnNetShareRemoval@CMountPoint@@SGXPBG@Z.c)
 */

void __usercall CMountPoint::HandleWMDeviceChange(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<ebx>,
        const unsigned __int16 *a4@<esi>)
{
  int v4; // edi
  int v5; // ebx
  int v6; // esi
  UINT DriveTypeW; // eax
  int v8; // ebx
  UINT v9; // esi
  _RTL_CRITICAL_SECTION *v10; // eax
  int v11; // ecx
  _DWORD *v12; // eax
  _RTL_CRITICAL_SECTION *v13; // eax
  int v14; // eax
  const unsigned __int16 *v15; // [esp-8h] [ebp-38h]
  int v16; // [esp-4h] [ebp-34h]
  unsigned __int16 *v17; // [esp+4h] [ebp-2Ch]
  int v18; // [esp+8h] [ebp-28h]
  int v19; // [esp+Ch] [ebp-24h]
  int v20; // [esp+10h] [ebp-20h]
  unsigned int v21; // [esp+14h] [ebp-1Ch]
  int v22; // [esp+18h] [ebp-18h]
  _BYTE v23[8]; // [esp+1Ch] [ebp-14h] BYREF
  WCHAR pszRoot[4]; // [esp+24h] [ebp-Ch] BYREF

  v22 = a1;
  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      a2,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_WMDeviceChange_Start,
      a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
    a1 = v22;
  }
  if ( *(_DWORD *)(a1 + 4) == 2 && (v4 == 32772 || v4 == 0x8000) )
  {
    v16 = a3;
    v5 = 0;
    v15 = a4;
    v6 = 0;
    v17 = (unsigned __int16 *)(*(_WORD *)(a1 + 16) & 1);
    v21 = 0;
    v20 = 0;
    while ( 1 )
    {
      a2 = v5;
      if ( ((1 << v5) & *(_DWORD *)(a1 + 12)) != 0 )
        break;
LABEL_33:
      v6 += 20;
      v21 = ++v5;
      v20 = v6;
      if ( v6 >= 520 )
        goto LABEL_34;
    }
    PathBuildRootW(pszRoot, v5);
    DriveTypeW = GetDriveTypeW(pszRoot);
    if ( v4 == 0x8000 )
    {
      if ( DriveTypeW == 4 )
      {
        CMountPoint::OnNetShareArrival(v15);
LABEL_32:
        a1 = v22;
        goto LABEL_33;
      }
      goto LABEL_31;
    }
    v8 = 0;
    v9 = DriveTypeW;
    v19 = 0;
    v18 = 0;
    v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v10 + 1);
    v11 = Global_WindowsStorage_Untyped_MountPoint() + 148;
    if ( v21 <= 0x19 )
    {
      v12 = (_DWORD *)(v11 + v20);
      if ( v11 + v20 )
      {
        LOBYTE(v8) = *v12 != 0;
        if ( v12[1] )
        {
          v19 = 1;
          if ( v12[2] )
          {
            v18 = 1;
            goto LABEL_18;
          }
        }
        else
        {
          v19 = 0;
        }
        v18 = 0;
      }
    }
LABEL_18:
    v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection(v13 + 1);
    if ( !v19 || v18 )
      goto LABEL_22;
    if ( v8 )
    {
      if ( v9 != 2 && v9 != 3 && v9 != 5 && v9 != 6 )
        goto LABEL_22;
    }
    else if ( v9 != 1 )
    {
LABEL_22:
      v14 = 0;
LABEL_23:
      if ( v14 )
      {
        CMountPoint::OnNetShareRemoval(v15);
        v5 = v21;
        v6 = v20;
        goto LABEL_32;
      }
      v5 = v21;
      v6 = v20;
LABEL_31:
      CMountPoint::HandleMountPointLocalEvent(v4 == 0x8000, pszRoot, v17, (int)v15, v16);
      goto LABEL_32;
    }
    v14 = 1;
    goto LABEL_23;
  }
LABEL_34:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a2,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_WMDeviceChange_Stop,
      a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
}
