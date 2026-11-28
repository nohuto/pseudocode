/*
 * XREFs of ?GetFileSystemName@CMtPtLocal@@UAEHPAGK@Z @ 0x69B566F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x69B58D7C (_GetVolumeInformationWithTimeout.c)
 */

int __thiscall CMtPtLocal::GetFileSystemName(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  int v4; // ebx
  int v5; // edx
  int v6; // eax
  int v8; // [esp-8h] [ebp-14h]
  unsigned int v9; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v10; // [esp+4h] [ebp-8h]

  *a2 = 0;
  v4 = 0;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(*((_DWORD *)this + 139) + 20) & 1) != 0 )
  {
    if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 244))(this)
      && (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 264))(this) )
    {
      LOBYTE(v4) = StringCchCopyW(a3, (char *)a2, *(unsigned __int16 **)(*((_DWORD *)this + 139) + 100), v9, v10) >= 0;
    }
  }
  else
  {
    v8 = v5;
    v6 = (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
    return GetVolumeInformationWithTimeout(v6, 0, 0, 0, 0, 0, v8, a3);
  }
  return v4;
}
