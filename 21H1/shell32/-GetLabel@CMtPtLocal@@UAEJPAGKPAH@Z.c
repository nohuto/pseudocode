/*
 * XREFs of ?GetLabel@CMtPtLocal@@UAEJPAGKPAH@Z @ 0x69B569D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetLabelFromReg@CMountPoint@@IAEHPAGK@Z @ 0x69AAD028 (-_GetLabelFromReg@CMountPoint@@IAEHPAGK@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IAEHPAGKH@Z @ 0x69AAD090 (-_GetLegacyRegIconLabel@CMountPoint@@IAEHPAGKH@Z.c)
 */

int __thiscall CMtPtLocal::GetLabel(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3, int *a4)
{
  _WORD *v5; // eax
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-20h]
  _BYTE v10[16]; // [esp+10h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_GetLabel_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( CMountPoint::_GetLabelFromReg(this, a2, a3) )
    goto LABEL_8;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v5 = *(_WORD **)(*((_DWORD *)this + 139) + 116);
    if ( v5 )
    {
      if ( *v5 )
      {
        StringCchCopyW(a3, (char *)a2, *(unsigned __int16 **)(*((_DWORD *)this + 139) + 116), v8, v9);
        goto LABEL_8;
      }
    }
  }
  if ( !(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 184))(this) )
  {
    if ( (*(int (__thiscall **)(CMtPtLocal *, unsigned __int16 *, unsigned int))(*(_DWORD *)this + 288))(this, a2, a3) )
    {
      if ( *a2 )
        goto LABEL_8;
    }
    else
    {
      *a2 = 0;
    }
  }
  if ( CMountPoint::_GetLegacyRegIconLabel(this, a2, a3, 0) )
  {
LABEL_8:
    v6 = 1;
    goto LABEL_9;
  }
  (*(void (__thiscall **)(CMtPtLocal *, unsigned __int16 *, unsigned int))(*(_DWORD *)this + 308))(this, a2, a3);
  v6 = 0;
LABEL_9:
  *a4 = v6;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a4,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_GetLabel_Stop,
      (int)a4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return 0;
}
