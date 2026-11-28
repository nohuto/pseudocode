/*
 * XREFs of ?_SlashToPound@CMountPoint@@CGIPBGPAGK@Z @ 0x69C228A2
 * Callers:
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CGXPAUtagVOLUMEINFO2@@PAGK@Z @ 0x69C22161 (-_CreateEventForVolumeArrival@CMountPoint@@CGXPAUtagVOLUMEINFO2@@PAGK@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CGJPBG0@Z @ 0x69C2230E (-_MountPointAdded@CMountPoint@@CGJPBG0@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CGJPBG@Z @ 0x69C228F2 (-_VolumeRemoved@CMountPoint@@CGJPBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge CMountPoint::_SlashToPound@<eax>(
        _WORD *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v6; // esi
  unsigned int v7; // edi
  _WORD *v8; // eax
  char *v9; // ecx
  int v10; // edx

  v6 = 0;
  v7 = wcslen(a2);
  if ( v7 )
  {
    v8 = a1;
    v9 = (char *)((char *)a2 - (char *)a1);
    do
    {
      if ( v6 >= 0x103 )
        break;
      v10 = *(unsigned __int16 *)((char *)v8 + (_DWORD)v9);
      if ( v10 == 92 )
        LOWORD(v10) = 35;
      *v8 = v10;
      ++v6;
      ++v8;
    }
    while ( v6 < v7 );
  }
  a1[v6] = 0;
  return v6;
}
