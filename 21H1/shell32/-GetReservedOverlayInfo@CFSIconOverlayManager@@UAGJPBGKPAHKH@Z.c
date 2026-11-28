/*
 * XREFs of ?GetReservedOverlayInfo@CFSIconOverlayManager@@UAGJPBGKPAHKH@Z @ 0x69959120
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AAEJPBGKHPAHK@Z @ 0x6995918D (-_GetFileOverlayInfo@CFSIconOverlayManager@@AAEJPBGKHPAHK@Z.c)
 */

int __stdcall CFSIconOverlayManager::GetReservedOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int *a4,
        unsigned int a5,
        unsigned int a6)
{
  int FileOverlayInfo; // ecx
  int v7; // eax

  FileOverlayInfo = -2147024809;
  if ( a6 < 4 )
  {
    if ( !a2
      || (a5 & 4) != 0
      || (FileOverlayInfo = CFSIconOverlayManager::_GetFileOverlayInfo(this, a2, a3, dword_69D42BD4[4 * a6], a4, a5),
          FileOverlayInfo < 0) )
    {
      FileOverlayInfo = 0;
      if ( (a5 & 2) != 0 )
        v7 = *(&dword_69D42BCC + 4 * a6);
      else
        v7 = dword_69D42BD0[4 * a6];
      *a4 = v7;
    }
  }
  return FileOverlayInfo;
}
