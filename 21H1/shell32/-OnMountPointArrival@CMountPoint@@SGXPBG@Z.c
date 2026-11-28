/*
 * XREFs of ?OnMountPointArrival@CMountPoint@@SGXPBG@Z @ 0x69C21B43
 * Callers:
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SGKPAX@Z @ 0x69C216A0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SGKPAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CGJPBG0@Z @ 0x69C2230E (-_MountPointAdded@CMountPoint@@CGJPBG0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CG_NPBGW4AddToDriveLetterCache@@@Z @ 0x699759B8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CG_NPBGW4AddToDriveLetterCache@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699834F3 (-SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CDBurn_OnDeviceChange@@YGJHPBG@Z @ 0x69A28E54 (-CDBurn_OnDeviceChange@@YGJHPBG@Z.c)
 *     ?DoAutorun@CMountPoint@@SGXPBGK@Z @ 0x69C1079D (-DoAutorun@CMountPoint@@SGXPBGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QAEHPBG00K@Z @ 0x69C115CD (-RSSetTextValue@CRegSupport@@QAEHPBG00K@Z.c)
 */

void __thiscall CMountPoint::OnMountPointArrival(unsigned __int16 *this)
{
  _RTL_CRITICAL_SECTION *v2; // eax
  int v3; // eax
  _RTL_CRITICAL_SECTION *v4; // eax
  int v5; // ecx
  int v6; // eax
  bool v7; // al
  void *v8; // edx
  void *v9; // eax
  LONG v10; // esi
  int MountPoint; // eax
  CMountPoint *v12; // esi
  bool v13; // [esp+13h] [ebp-3Dh]
  LPCVOID dwItem2; // [esp+14h] [ebp-3Ch] BYREF
  CMountPoint *v15; // [esp+18h] [ebp-38h] BYREF
  _BYTE v16[4]; // [esp+1Ch] [ebp-34h] BYREF
  __int16 dwItem1; // [esp+20h] [ebp-30h] BYREF
  int v18; // [esp+22h] [ebp-2Eh]
  __int16 v19; // [esp+26h] [ebp-2Ah]
  int v20; // [esp+28h] [ebp-28h]
  _BYTE v21[4]; // [esp+2Ch] [ebp-24h] BYREF
  LPCVOID *p_dwItem2; // [esp+30h] [ebp-20h]
  LPITEMIDLIST v23; // [esp+34h] [ebp-1Ch] BYREF
  char v24; // [esp+38h] [ebp-18h]
  int v25; // [esp+4Ch] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_OnMountPointArrival_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v2 + 1);
  if ( !CMountPoint::_ExtractDriveLetter(this) )
  {
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    CRegSupport::RSSetTextValue((CRegSupport *)(v3 + 724), 0, this, &pszSubIdList, 0xFFFFFFFF);
  }
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v4 + 1);
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive((int)this, (CVolume *)1) )
  {
    if ( CMountPoint::_ExtractDriveLetter(this) )
    {
      v15 = (CMountPoint *)1;
      dwItem1 = 10;
      dwItem2 = 0;
      v19 = 0;
      v20 = 0;
      v18 = 26;
      v25 = 1;
      p_dwItem2 = &dwItem2;
      v23 = 0;
      v24 = 1;
      v6 = SHSimpleIDListFromAttributesAndFlags(this, 0, &v23);
      LOBYTE(v25) = 0;
      v7 = v6 >= 0;
      v13 = v7;
      if ( v24 )
      {
        v8 = (void *)*p_dwItem2;
        *p_dwItem2 = v23;
        if ( v8 )
          CoTaskMemFree(v8);
        v7 = v13;
      }
      if ( v7 )
        SHChangeNotify(0x4000000, 0, &dwItem1, dwItem2);
      CDBurn_OnDeviceChange(1, this);
      v25 = -1;
      v9 = (void *)dwItem2;
      v10 = 256;
      dwItem2 = 0;
      if ( v9 )
        CoTaskMemFree(v9);
    }
    else
    {
      v15 = 0;
      v10 = 0x2000;
    }
    SHChangeNotify(v10, 5u, this, 0);
    if ( v15 )
    {
      v15 = 0;
      v25 = 2;
      MountPoint = CMountPoint::GetMountPoint((int)this, (CVolume *)1, &v15);
      v12 = v15;
      if ( MountPoint >= 0
        && ((*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v15 + 180))(v15)
         || (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v12 + 176))(v12)
         || (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v12 + 236))(v12)
         && !(*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v12 + 184))(v12)
         && (!(*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v12 + 240))(v12)
          || (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v12 + 244))(v12))) )
      {
        CMountPoint::DoAutorun(this, (char *)2);
      }
      v25 = -1;
      if ( v12 )
        CMountPoint::Release(v12);
    }
    SHChangeNotify(0, 0x3000u, 0, 0);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_OnMountPointArrival_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
}
