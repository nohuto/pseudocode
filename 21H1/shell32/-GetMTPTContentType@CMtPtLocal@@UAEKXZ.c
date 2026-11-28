/*
 * XREFs of ?GetMTPTContentType@CMtPtLocal@@UAEKXZ @ 0x69B56B30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?CDBurn_DriveSupportedForDataBurn@@YGHPBG@Z @ 0x69A286EF (-CDBurn_DriveSupportedForDataBurn@@YGHPBG@Z.c)
 *     ?CDBurn_GetCDInfo@@YGJPBGPAK1@Z @ 0x69A287E6 (-CDBurn_GetCDInfo@@YGJPBGPAK1@Z.c)
 *     ?CDBurn_IsBlankDisc@@YGHPBG@Z @ 0x69A28AB3 (-CDBurn_IsBlankDisc@@YGHPBG@Z.c)
 */

int __thiscall CMtPtLocal::GetMTPTContentType(CMtPtLocal *this)
{
  int v1; // esi
  int v3; // ebx
  int v4; // ecx
  unsigned int i; // eax
  int v7; // [esp-4h] [ebp-18h]
  unsigned int *v8; // [esp+0h] [ebp-14h]
  unsigned int *v9; // [esp+4h] [ebp-10h]
  DWORD v10; // [esp+Ch] [ebp-8h] BYREF
  unsigned __int16 v11[2]; // [esp+10h] [ebp-4h] BYREF

  v1 = 0;
  v3 = 0;
  if ( !CMtPtLocal::CanUseVolume(this) )
    return (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 268))(this) != 0;
  v4 = *((_DWORD *)this + 139);
  for ( i = 0; i < 16; i += 2 )
  {
    if ( (*(_DWORD *)(v4 + 44) & dword_698889B0[i]) != 0 )
      v3 |= dword_698889B4[i];
  }
  if ( (v3 & 5) == 5 )
  {
    v7 = 5;
LABEL_14:
    v3 = v7;
    goto LABEL_15;
  }
  if ( (v3 & 3) == 3 )
  {
    v7 = 3;
    goto LABEL_14;
  }
  if ( (v3 & 1) != 0 )
  {
    v3 = 1;
  }
  else if ( (v3 & 8) != 0 )
  {
    v7 = 8;
    goto LABEL_14;
  }
LABEL_15:
  if ( (*(_DWORD *)(v4 + 36) & 0x20000000) == 0
    && CDBurn_DriveSupportedForDataBurn()
    && CDBurn_IsBlankDisc()
    && CDBurn_GetCDInfo(&v10, v11, v8, v9) >= 0 )
  {
    v3 = 0;
    while ( *(_DWORD *)v11 != dword_69888930[2 * v1] )
    {
      if ( (unsigned int)++v1 >= 0xC )
        return v3;
    }
    return dword_69888934[2 * v1];
  }
  return v3;
}
