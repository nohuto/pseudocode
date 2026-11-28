/*
 * XREFs of ?_EjectCurrentMedia@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A2E51D
 * Callers:
 *     ?_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z @ 0x69A3219D (-_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z @ 0x699758A7 (-GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CGJPBG@Z @ 0x69A2E49B (-_DumpDiscInfo@CCDBurn@@CGJPBG@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 */

void __thiscall CCDBurn::_EjectCurrentMedia(struct CMountPoint **this, HWND a2)
{
  CMountPoint *v2; // edi
  const unsigned __int16 *v3; // [esp+0h] [ebp-Ch]
  CMountPoint *v4[2]; // [esp+4h] [ebp-8h] BYREF

  CCDBurn::_DumpDiscInfo((const unsigned __int16 *)this + 34);
  if ( CCDBurn::_GetDriveIndexForVolumeName(v3, (int *)v4[0]) >= 0
    && CMountPoint::GetMountPoint((unsigned int)v4[1], v4) >= 0 )
  {
    v2 = v4[0];
    (*(void (__thiscall **)(CMountPoint *, HWND))(*(_DWORD *)v4[0] + 136))(v4[0], a2);
    CMountPoint::Release(v2);
  }
}
