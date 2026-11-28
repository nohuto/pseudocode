/*
 * XREFs of ?GetLabel@CVolume@@QAEJPAGK@Z @ 0x69975EEE
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z @ 0x69975C68 (-_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z.c)
 *     ?_GetGVILabel@CMtPtLocal@@EAEHPAGK@Z @ 0x69B587A0 (-_GetGVILabel@CMtPtLocal@@EAEHPAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CVolume::GetLabel(CVolume *this, unsigned __int16 *a2, unsigned int a3)
{
  int v4; // edi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v7; // [esp+4h] [ebp-8h]

  v4 = 0;
  *a2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  if ( *((_DWORD *)this + 40) )
    v4 = StringCchCopyW(a3, (char *)a2, *((unsigned __int16 **)this + 40), v6, v7);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  return v4;
}
