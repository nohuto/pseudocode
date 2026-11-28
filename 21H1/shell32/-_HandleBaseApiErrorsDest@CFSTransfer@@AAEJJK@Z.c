/*
 * XREFs of ?_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z @ 0x69C182DD
 * Callers:
 *     ?_CreateFileWithRetry@CFSTransfer@@AAEJ_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C1723B (-_CreateFileWithRetry@CFSTransfer@@AAEJ_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AAEJJKKPAUIShellItem@@@Z @ 0x69C1876A (-_HandleRecycleErrors@CFSTransfer@@AAEJJKKPAUIShellItem@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z @ 0x69C19689 (-_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?_HandleBadAttributes@CFSTransfer@@AAEJXZ @ 0x69C18293 (-_HandleBadAttributes@CFSTransfer@@AAEJXZ.c)
 *     ?_HandleDiskFull@CFSTransfer@@AAEJXZ @ 0x69C18512 (-_HandleDiskFull@CFSTransfer@@AAEJXZ.c)
 *     ?_HandleFileTooLarge@CFSTransfer@@AAEJXZ @ 0x69C18554 (-_HandleFileTooLarge@CFSTransfer@@AAEJXZ.c)
 *     ?_HandleNameCollision@CFSTransfer@@AAEJK@Z @ 0x69C1869E (-_HandleNameCollision@CFSTransfer@@AAEJK@Z.c)
 *     ?_HandleReplace@CFSTransfer@@AAEJXZ @ 0x69C187F0 (-_HandleReplace@CFSTransfer@@AAEJXZ.c)
 *     ?_HandleWrongType@CFSTransfer@@AAEJXZ @ 0x69C18871 (-_HandleWrongType@CFSTransfer@@AAEJXZ.c)
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AAEJPBG@Z @ 0x69C19C08 (-_ResolveAccessDeniedCDRom@CFSTransfer@@AAEJPBG@Z.c)
 */

int __thiscall CFSTransfer::_HandleBaseApiErrorsDest(CFSTransfer *this, CFSTransfer *a2, char a3)
{
  int result; // eax

  result = 2555907;
  if ( (int)a2 > -2147024809 )
  {
    if ( a2 == (CFSTransfer *)-2147024784 )
    {
      result = CFSTransfer::_HandleFileTooLarge(this);
      if ( result == 2555907 )
        return CFSTransfer::_HandleDiskFull(this);
    }
    else
    {
      if ( a2 == (CFSTransfer *)-2147024773 || a2 == (CFSTransfer *)-2147024713 )
      {
LABEL_7:
        result = CFSTransfer::_HandleNameCollision(this, a3);
        if ( result == 2555907 )
        {
          result = CFSTransfer::_HandleWrongType(this);
          if ( result == 2555907 && (a3 & 2) == 0 )
            return CFSTransfer::_HandleReplace(this);
        }
        return result;
      }
      if ( a2 == (CFSTransfer *)-2147023589 )
        return ((*((_BYTE *)this + 88) & 8) != 0) + 2555907;
    }
  }
  else
  {
    if ( a2 == (CFSTransfer *)-2147024809 )
      return -2144927731;
    if ( a2 == (CFSTransfer *)-2147024893 )
      return -2144927708;
    if ( a2 == (CFSTransfer *)-2147024891 )
    {
      result = CFSTransfer::_ResolveAccessDeniedCDRom(
                 (CFSTransfer *)0x80070005,
                 *((const unsigned __int16 **)this + 38));
      if ( result == 2555907 )
      {
        result = CFSTransfer::_HandleNameCollision(this, a3);
        if ( result == 2555907 )
        {
          result = CFSTransfer::_HandleBadAttributes(this);
          if ( result == 2555907 )
          {
            if ( *((_DWORD *)this + 171) != -1 )
            {
              SetFileAttributesW(*((LPCWSTR *)this + 38), *((_DWORD *)this + 171));
              *((_DWORD *)this + 171) = -1;
            }
            result = CFSTransfer::_HandleWrongType(this);
            if ( result == 2555907 )
            {
              if ( (a3 & 2) != 0 )
                return -2144927710;
              result = CFSTransfer::_HandleReplace(this);
              if ( result == 2555907 )
                return -2144927710;
            }
          }
        }
      }
    }
    else
    {
      if ( a2 != (CFSTransfer *)-2147024864 )
      {
        if ( a2 != (CFSTransfer *)-2147024816 )
          return result;
        goto LABEL_7;
      }
      result = CFSTransfer::_HandleNameCollision(this, a3);
      if ( result == 2555907 )
        return -2144927704;
    }
  }
  return result;
}
