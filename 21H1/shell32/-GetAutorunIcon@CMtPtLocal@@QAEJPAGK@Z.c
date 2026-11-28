/*
 * XREFs of ?GetAutorunIcon@CMtPtLocal@@QAEJPAGK@Z @ 0x69B561A2
 * Callers:
 *     ?_InitAutorunIconLocation@CAutoplayHandler@@AAEJPAVCMtPtLocal@@@Z @ 0x69B52DB1 (-_InitAutorunIconLocation@CAutoplayHandler@@AAEJPAVCMtPtLocal@@@Z.c)
 *     ?GetIcon@CMtPtLocal@@UAEIPAGK@Z @ 0x69B567A0 (-GetIcon@CMtPtLocal@@UAEIPAGK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

int __thiscall CMtPtLocal::GetAutorunIcon(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-4h]
  unsigned int v7; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]
  const unsigned __int16 *savedregsa; // [esp+4h] [ebp+0h]

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    if ( *(_DWORD *)(*((_DWORD *)this + 139) + 112) )
    {
      v4 = StringCchCopyW(a3, (char *)a2, (unsigned __int16 *)this + 16, v6, savedregs);
      if ( v4 >= 0 )
        return StringCchCatW(a3, a2, *(unsigned __int16 **)(*((_DWORD *)this + 139) + 112), v7, savedregsa);
    }
  }
  return v4;
}
