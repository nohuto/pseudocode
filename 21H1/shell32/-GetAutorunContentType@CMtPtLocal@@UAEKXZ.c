/*
 * XREFs of ?GetAutorunContentType@CMtPtLocal@@UAEKXZ @ 0x69B560C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?CDBurn_GetCDInfo@@YGJPBGPAK1@Z @ 0x69A287E6 (-CDBurn_GetCDInfo@@YGJPBGPAK1@Z.c)
 */

int __thiscall CMtPtLocal::GetAutorunContentType(CMtPtLocal *this)
{
  int v1; // ebx
  int v2; // edi
  _DWORD *v3; // edx
  int v4; // ecx
  unsigned int i; // eax
  unsigned int *v7; // [esp+0h] [ebp-14h]
  unsigned int *v8; // [esp+4h] [ebp-10h]
  unsigned __int16 v9[2]; // [esp+Ch] [ebp-8h] BYREF
  CMtPtLocal *v10; // [esp+10h] [ebp-4h] BYREF

  v1 = 0;
  v10 = this;
  v2 = 0;
  if ( !CMtPtLocal::CanUseVolume(this) )
  {
    if ( (*(int (__thiscall **)(CMtPtLocal *))(*v3 + 268))(v10) )
      v2 = 2;
    if ( !(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)v10 + 264))(v10) )
      return v2;
    return v2 | 0x40;
  }
  v4 = v3[139];
  for ( i = 0; i < 16; i += 2 )
  {
    if ( (*(_DWORD *)(v4 + 44) & dword_69888850[i]) != 0 )
      v2 |= dword_69888854[i];
  }
  if ( (*(_DWORD *)(v4 + 36) & 0x20000000) != 0 )
    return v2 | 0x40;
  if ( (*(int (__thiscall **)(CMtPtLocal *))(*v3 + 196))(v10) && CDBurn_GetCDInfo((DWORD *)&v10, v9, v7, v8) >= 0 )
  {
    v2 = 0;
    while ( *(_DWORD *)v9 != dword_698887A8[2 * v1] )
    {
      if ( (unsigned int)++v1 >= 0xC )
        return v2;
    }
    return dword_698887AC[2 * v1];
  }
  return v2;
}
