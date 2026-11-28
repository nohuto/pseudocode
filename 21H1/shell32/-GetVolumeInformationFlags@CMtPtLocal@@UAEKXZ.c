/*
 * XREFs of ?GetVolumeInformationFlags@CMtPtLocal@@UAEKXZ @ 0x698E0D60
 * Callers:
 *     ?IsRecycleBinSecure@@YGHPBG@Z @ 0x69934DA6 (-IsRecycleBinSecure@@YGHPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsFormatted@CMtPtLocal@@UAEHXZ @ 0x698E0DE0 (-IsFormatted@CMtPtLocal@@UAEHXZ.c)
 *     ?IsMediaPresent@CMtPtLocal@@UAEHXZ @ 0x698E0E40 (-IsMediaPresent@CMtPtLocal@@UAEHXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x69B58D7C (_GetVolumeInformationWithTimeout.c)
 */

int __thiscall CMtPtLocal::GetVolumeInformationFlags(CMtPtLocal *this)
{
  int v1; // esi
  int (__thiscall *v3)(CMtPtLocal *__hidden); // ebx
  int IsMediaPresent; // eax
  int (__thiscall *v5)(CMtPtLocal *__hidden); // ebx
  int IsFormatted; // eax
  int v8; // eax
  int v9; // [esp-18h] [ebp-28h]
  int v10; // [esp-14h] [ebp-24h]
  int v11; // [esp-10h] [ebp-20h]
  int v12; // [esp-Ch] [ebp-1Ch]
  int v13; // [esp-8h] [ebp-18h]
  int v14; // [esp-4h] [ebp-14h]
  int v15; // [esp+Ch] [ebp-4h] BYREF

  v1 = 0;
  v15 = 0;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(*((_DWORD *)this + 139) + 20) & 1) != 0 )
  {
    v3 = *(int (__thiscall **)(CMtPtLocal *__hidden))(*(_DWORD *)this + 244);
    if ( v3 == CMtPtLocal::IsMediaPresent )
      IsMediaPresent = CMtPtLocal::IsMediaPresent(this);
    else
      IsMediaPresent = v3(this);
    if ( IsMediaPresent )
    {
      v5 = *(int (__thiscall **)(CMtPtLocal *__hidden))(*(_DWORD *)this + 264);
      if ( v5 == CMtPtLocal::IsFormatted )
        IsFormatted = CMtPtLocal::IsFormatted(this);
      else
        IsFormatted = v5(this);
      if ( IsFormatted )
        return *(_DWORD *)(*((_DWORD *)this + 139) + 48);
    }
  }
  else
  {
    v8 = (*(int (__thiscall **)(CMtPtLocal *, _DWORD, _DWORD, _DWORD, int *, _DWORD, _DWORD))(*(_DWORD *)this + 284))(
           this,
           0,
           0,
           0,
           &v15,
           0,
           0);
    GetVolumeInformationWithTimeout(v8, 0, v9, v10, v11, v12, v13, v14);
    return v15;
  }
  return v1;
}
