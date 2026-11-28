/*
 * XREFs of ?RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z @ 0x698FBC4A
 * Callers:
 *     ?_InitWithVolume@CMtPtLocal@@AAEJPBGPAVCVolume@@@Z @ 0x698FB9C8 (-_InitWithVolume@CMtPtLocal@@AAEJPBGPAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CGJPBGPAPAVCMountPoint@@@Z @ 0x69B581B1 (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CGJPBGPAPAVCMountPoint@@@Z.c)
 *     ?_Init@CMtPtLocal@@AAEJPBG@Z @ 0x69B58E3A (-_Init@CMtPtLocal@@AAEJPBG@Z.c)
 *     ?_Init@CMtPtRemote@@AAEJPBG0H@Z @ 0x69C528D7 (-_Init@CMtPtRemote@@AAEJPBG0H@Z.c)
 *     ?Init@CFTAssocInfo@@UAGJKPBG@Z @ 0x69C5F030 (-Init@CFTAssocInfo@@UAGJKPBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z @ 0x69C5F110 (-InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitSetRoot@CRegSupport@@MAEHPBG0@Z @ 0x698FBC90 (-_InitSetRoot@CRegSupport@@MAEHPBG0@Z.c)
 */

void __thiscall CRegSupport::RSInitRoot(
        CRegSupport *this,
        HKEY a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  int (__thiscall *v7)(CRegSupport *__hidden, const unsigned __int16 *, const unsigned __int16 *); // edi

  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = a2;
  *((_DWORD *)this + 6) = a5;
  v7 = *(int (__thiscall **)(CRegSupport *__hidden, const unsigned __int16 *, const unsigned __int16 *))(*(_DWORD *)this + 48);
  if ( v7 == CRegSupport::_InitSetRoot )
    CRegSupport::_InitSetRoot(this, a3, a4);
  else
    v7(this, a3, a4);
}
