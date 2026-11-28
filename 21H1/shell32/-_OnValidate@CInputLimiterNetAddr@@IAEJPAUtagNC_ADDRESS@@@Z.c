/*
 * XREFs of ?_OnValidate@CInputLimiterNetAddr@@IAEJPAUtagNC_ADDRESS@@@Z @ 0x69AABA78
 * Callers:
 *     ?_WndProc@CInputLimiterNetAddr@@IAEJPAUHWND__@@IIJ@Z @ 0x69AABB68 (-_WndProc@CInputLimiterNetAddr@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

unsigned int __thiscall CInputLimiterNetAddr::_OnValidate(HWND *this, struct tagNC_ADDRESS *a2)
{
  unsigned int v2; // edi
  int WindowTextLengthW; // eax
  unsigned int v4; // esi
  int v5; // eax
  LPWSTR v6; // esi
  int v7; // eax
  signed int LastError; // eax
  bool v9; // sf
  int nMaxCount; // [esp+10h] [ebp-18h]
  LPWSTR lpString[3]; // [esp+18h] [ebp-10h] BYREF
  int v14; // [esp+24h] [ebp-4h]

  v2 = -2147024809;
  if ( a2 && a2->pAddrInfo )
  {
    WindowTextLengthW = GetWindowTextLengthW(this[2]);
    if ( WindowTextLengthW )
    {
      v4 = WindowTextLengthW + 1;
      nMaxCount = WindowTextLengthW + 1;
      lpString[0] = 0;
      v14 = 0;
      CoTaskMemFree(0);
      v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, lpString);
      v6 = lpString[0];
      v2 = v5;
      if ( v5 >= 0 )
      {
        if ( GetWindowTextW(this[2], lpString[0], nMaxCount) )
        {
          *(_DWORD *)a2->pAddrInfo = 0;
          if ( *v6 )
          {
            v7 = ParseNetworkString(v6, this[1], a2->pAddrInfo, &a2->PortNumber, &a2->PrefixLength);
            v2 = v7;
            *this = (HWND)v7;
            if ( v7 > 0 )
              v2 = (unsigned __int16)v7 | 0x80070000;
          }
          else
          {
            v2 = 1;
          }
        }
        else
        {
          LastError = GetLastError();
          v2 = LastError;
          v9 = LastError < 0;
          if ( LastError > 0 )
          {
            v2 = (unsigned __int16)LastError | 0x80070000;
            v9 = 1;
          }
          if ( !v9 )
            v2 = -2147467259;
        }
      }
      v14 = 1;
      CoTaskMemFree(v6);
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
