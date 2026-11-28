/*
 * XREFs of ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180469784
 * Callers:
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180468104 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180469730 (-_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18046B0DC (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     ?_HandleBadAttributes@CFSTransfer@@AEAAJXZ @ 0x1804696B4 (-_HandleBadAttributes@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleDiskFull@CFSTransfer@@AEAAJXZ @ 0x180469A10 (-_HandleDiskFull@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ @ 0x180469A80 (-_HandleFileTooLarge@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x180469C34 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 *     ?_HandleReplace@CFSTransfer@@AEAAJXZ @ 0x180469DB0 (-_HandleReplace@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleWrongType@CFSTransfer@@AEAAJXZ @ 0x180469E98 (-_HandleWrongType@CFSTransfer@@AEAAJXZ.c)
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z @ 0x18046B89C (-_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z.c)
 */

int __fastcall CFSTransfer::_HandleBaseApiErrorsDest(const unsigned __int16 **this, int a2, unsigned int a3)
{
  int result; // eax
  DWORD v6; // edx

  result = 2555907;
  switch ( a2 )
  {
    case -2147024893:
      return -2144927708;
    case -2147024891:
      result = CFSTransfer::_ResolveAccessDeniedCDRom((CFSTransfer *)this, this[34]);
      if ( result == 2555907 )
      {
        result = CFSTransfer::_HandleNameCollision((CFSTransfer *)this, a3);
        if ( result == 2555907 )
        {
          result = CFSTransfer::_HandleBadAttributes((CFSTransfer *)this);
          if ( result == 2555907 )
          {
            v6 = *((_DWORD *)this + 204);
            if ( v6 != -1 )
            {
              SetFileAttributesW(this[34], v6);
              *((_DWORD *)this + 204) = -1;
            }
            result = CFSTransfer::_HandleWrongType((CFSTransfer *)this);
            if ( result == 2555907 )
            {
              if ( (a3 & 2) != 0 )
                return -2144927710;
              result = CFSTransfer::_HandleReplace((CFSTransfer *)this);
              if ( result == 2555907 )
                return -2144927710;
            }
          }
        }
      }
      break;
    case -2147024864:
      result = CFSTransfer::_HandleNameCollision((CFSTransfer *)this, a3);
      if ( result == 2555907 )
        return -2144927704;
      break;
    case -2147024816:
LABEL_14:
      result = CFSTransfer::_HandleNameCollision((CFSTransfer *)this, a3);
      if ( result == 2555907 )
      {
        result = CFSTransfer::_HandleWrongType((CFSTransfer *)this);
        if ( result == 2555907 && (a3 & 2) == 0 )
          return CFSTransfer::_HandleReplace((CFSTransfer *)this);
      }
      return result;
    case -2147024809:
      return -2144927731;
    case -2147024784:
      result = CFSTransfer::_HandleFileTooLarge((CFSTransfer *)this);
      if ( result == 2555907 )
        return CFSTransfer::_HandleDiskFull((CFSTransfer *)this);
      break;
    case -2147024773:
    case -2147024713:
      goto LABEL_14;
    case -2147023589:
      return ((*((_DWORD *)this + 43) & 8) != 0) + 2555907;
    default:
      return result;
  }
  return result;
}
