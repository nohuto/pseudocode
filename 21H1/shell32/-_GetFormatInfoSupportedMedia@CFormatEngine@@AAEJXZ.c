/*
 * XREFs of ?_GetFormatInfoSupportedMedia@CFormatEngine@@AAEJXZ @ 0x69A6BB1C
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QAEJPAGKPAH@Z @ 0x69A6A3A5 (-PopulateFormatInfo@CFormatEngine@@QAEJPAGKPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z @ 0x699758A7 (-GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z.c)
 */

unsigned int __thiscall CFormatEngine::_GetFormatInfoSupportedMedia(CFormatEngine *this)
{
  CFormatEngine *v1; // edi
  unsigned int v2; // ebx
  int v3; // esi
  CMountPoint *v4; // edi
  signed int LastError; // eax
  bool v6; // sf
  CMountPoint *v9; // [esp+14h] [ebp-4h] BYREF

  v1 = this;
  v2 = 0;
  v3 = 0;
  if ( CMountPoint::GetMountPoint(*((_DWORD *)this + 2), &v9) >= 0 )
  {
    v4 = v9;
    v3 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v9 + 196))(v9);
    CMountPoint::Release(v4);
    v1 = this;
  }
  *((_DWORD *)v1 + 197) = v3;
  if ( !(*((unsigned __int8 (__thiscall **)(_DWORD, int, int, int, int))v1 + 7))(
          *((_DWORD *)v1 + 7),
          (int)v1 + 622,
          (int)v1 + 648,
          23,
          (int)v1 + 740) )
  {
    LastError = GetLastError();
    v2 = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      return -2147467259;
  }
  return v2;
}
