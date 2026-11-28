/*
 * XREFs of ?_GetGVILabel@CMtPtLocal@@EAEHPAGK@Z @ 0x69B587A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?GetLabel@CVolume@@QAEJPAGK@Z @ 0x69975EEE (-GetLabel@CVolume@@QAEJPAGK@Z.c)
 *     ?SetLabel@CVolume@@QAEXPBG@Z @ 0x69976329 (-SetLabel@CVolume@@QAEXPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetVolumeInformationWithTimeout @ 0x69B58D7C (_GetVolumeInformationWithTimeout.c)
 */

BOOL __thiscall CMtPtLocal::_GetGVILabel(CVolume **this, unsigned __int16 *a2, void *a3)
{
  int v4; // ebx
  CVolume *v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned __int16 v9[260]; // [esp+10h] [ebp-20Ch] BYREF

  *a2 = 0;
  v4 = 1;
  if ( CMtPtLocal::CanUseVolume((CMtPtLocal *)this) && (*((_BYTE *)this[139] + 20) & 1) != 0 )
  {
    if ( (*((int (__thiscall **)(CVolume **))*this + 61))(this)
      && (*((int (__thiscall **)(CVolume **))*this + 66))(this) )
    {
      return CVolume::GetLabel(this[139], a2, (unsigned int)a3) >= 0;
    }
  }
  else
  {
    v5 = this[139];
    if ( !v5 || *(_DWORD *)v5 )
    {
      v7 = (*((int (__thiscall **)(CVolume **))*this + 71))(this);
      GetVolumeInformationWithTimeout(v7, a2, a3, 0, 0, 0, 0, 0);
    }
    else
    {
      v6 = (*((int (__thiscall **)(CVolume **))*this + 71))(this);
      if ( GetVolumeInformationWithTimeout(v6, v9, 260, 0, 0, 0, 0, 0) )
        CVolume::SetLabel((HLOCAL *)this[139], v9);
    }
  }
  return v4;
}
