/*
 * XREFs of ?GetCDInfo@CMtPtLocal@@UAEJPAK0@Z @ 0x69B56580
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?CDBurn_GetCDInfo@@YGJPBGPAK1@Z @ 0x69A287E6 (-CDBurn_GetCDInfo@@YGJPBGPAK1@Z.c)
 */

int __thiscall CMtPtLocal::GetCDInfo(CMtPtLocal *this, unsigned int *a2, unsigned __int16 *a3)
{
  int v4; // edi
  unsigned int *v6; // [esp+0h] [ebp-Ch]
  unsigned int *v7; // [esp+4h] [ebp-8h]

  *a2 = 0;
  v4 = -2147467259;
  *(_DWORD *)a3 = 0;
  if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 196))(this) )
  {
    if ( CMtPtLocal::CanUseVolume(this) )
      return CDBurn_GetCDInfo(a2, a3, v6, v7);
    else
      return 1;
  }
  return v4;
}
