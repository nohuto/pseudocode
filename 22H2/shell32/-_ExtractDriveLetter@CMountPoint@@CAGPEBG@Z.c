/*
 * XREFs of ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z @ 0x1800F8624
 * Callers:
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800F83B0 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800F8604 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x18029716C (-DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_ExtractDriveLetter(WCHAR *a1)
{
  unsigned __int16 v1; // r8
  WCHAR v2; // dx
  WCHAR sz; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !a1 )
    return v1;
  v2 = *a1;
  if ( *a1 == 92 )
  {
    v2 = 92;
    if ( a1[1] != 92 || *((_DWORD *)a1 + 1) != 6029375 )
    {
LABEL_4:
      if ( (unsigned __int16)(v2 - 65) > 0x19u )
        return v1;
      goto LABEL_5;
    }
    a1 += 4;
    v2 = *a1;
  }
  if ( (unsigned __int16)(v2 - 97) > 0x19u )
    goto LABEL_4;
LABEL_5:
  if ( a1[1] == 58 && (!a1[2] || *((_DWORD *)a1 + 1) == 92) )
  {
    sz = v2;
    CharLowerBuffW(&sz, 1u);
    return sz;
  }
  return v1;
}
