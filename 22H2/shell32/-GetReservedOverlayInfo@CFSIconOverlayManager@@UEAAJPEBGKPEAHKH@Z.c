/*
 * XREFs of ?GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z @ 0x1800B5200
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x1800B5304 (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetReservedOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int *a4,
        unsigned int a5,
        unsigned int a6)
{
  int FileOverlayInfo; // r10d
  int v8; // eax

  FileOverlayInfo = -2147024809;
  if ( a6 < 4 )
  {
    if ( !a2
      || (a5 & 4) != 0
      || (FileOverlayInfo = CFSIconOverlayManager::_GetFileOverlayInfo(
                              this,
                              a2,
                              a3,
                              *((_DWORD *)&unk_1806FFAE0 + 4 * (int)a6 + 3),
                              a4,
                              a5),
          FileOverlayInfo < 0) )
    {
      FileOverlayInfo = 0;
      if ( (a5 & 2) != 0 )
        v8 = *((_DWORD *)&unk_1806FFAE0 + 4 * (int)a6 + 1);
      else
        v8 = *((_DWORD *)&unk_1806FFAE0 + 4 * (int)a6 + 2);
      *a4 = v8;
    }
  }
  return (unsigned int)FileOverlayInfo;
}
