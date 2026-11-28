/*
 * XREFs of ?SetBandInfoSFB@CISFBand@@UAGJPAUBANDINFOSFB@@@Z @ 0x69CCF460
 * Callers:
 *     <none>
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IAEJXZ @ 0x698CFBE5 (-_BandInfoChanged@CToolBand@@IAEJXZ.c)
 */

int __stdcall CISFBand::SetBandInfoSFB(CISFBand *this, struct BANDINFOSFB *a2)
{
  int v2; // ebx
  DWORD dwStateMask; // edx
  int v4; // ecx
  int v5; // eax
  COLORREF crBkgnd; // eax
  DWORD dwMask; // eax
  COLORREF crBtnDk; // eax
  int v9; // ecx
  WPARAM v11; // [esp-8h] [ebp-18h]
  LPARAM v12; // [esp+0h] [ebp-10h]

  v2 = -2147467261;
  if ( a2 )
  {
    v2 = -2147024809;
    if ( (a2->dwMask & 0xFFFFFFC0) == 0
      && ((a2->dwMask & 4) == 0 || (a2->wViewMode & 0xFFFC) == 0)
      && (a2->dwMask & 0x18) == 0 )
    {
      v2 = 0;
      if ( (a2->dwMask & 1) != 0 )
      {
        dwStateMask = a2->dwStateMask;
        if ( (dwStateMask & 1) != 0 )
        {
          *((_DWORD *)this + 37) ^= (*((_DWORD *)this + 37) ^ (8 * a2->dwState)) & 8;
          dwStateMask = a2->dwStateMask;
        }
        v4 = *((_DWORD *)this + 37);
        if ( (dwStateMask & 2) != 0 )
        {
          *((_DWORD *)this + 31) ^= (*((_DWORD *)this + 31) ^ (a2->dwState << 7)) & 0x100;
          dwStateMask = a2->dwStateMask;
        }
        if ( (dwStateMask & 4) != 0 )
        {
          *((_DWORD *)this + 31) ^= (*((_DWORD *)this + 31) ^ (a2->dwState >> 2)) & 1;
          dwStateMask = a2->dwStateMask;
        }
        if ( (dwStateMask & 0x20) != 0 )
        {
          v4 ^= ((unsigned __int8)v4 ^ (unsigned __int8)(a2->dwState >> 1)) & 0x10;
          *((_DWORD *)this + 37) = v4;
          dwStateMask = a2->dwStateMask;
        }
        if ( (dwStateMask & 0x40) != 0 )
        {
          v5 = v4 ^ ((unsigned __int8)v4 ^ (unsigned __int8)(2 * a2->dwState)) & 0x80;
          *((_DWORD *)this + 37) = v5;
          v4 = v5;
          dwStateMask = a2->dwStateMask;
        }
        if ( (dwStateMask & 0x80u) != 0 )
        {
          *((_DWORD *)this + 31) ^= (*((_DWORD *)this + 31) ^ (16 * a2->dwState)) & 0x800;
          dwStateMask = a2->dwStateMask;
        }
        if ( (dwStateMask & 0x100) != 0 )
          *((_DWORD *)this + 37) = v4 ^ ((unsigned __int16)v4 ^ (unsigned __int16)(2 * a2->dwState)) & 0x200;
      }
      if ( (a2->dwMask & 2) != 0 )
      {
        crBkgnd = a2->crBkgnd;
        *((_DWORD *)this + 37) |= 0x20u;
        *((_DWORD *)this + 41) = crBkgnd;
        if ( *((_DWORD *)this + 10) )
          SHSetWindowBits(*((_DWORD *)this + 10), -16, 0x2000, 0x2000);
        if ( *((_DWORD *)this + 9) )
        {
          HIDWORD(v11) = *((_DWORD *)this + 41);
          LODWORD(v11) = 0;
          SendMessageW(*((HWND *)this - 36), 0x1404u, v11, v12);
        }
      }
      dwMask = a2->dwMask;
      if ( (a2->dwMask & 0x20) != 0 )
      {
        *((_DWORD *)this + 42) = a2->crBtnLt;
        crBtnDk = a2->crBtnDk;
        *((_DWORD *)this + 37) |= 0x40u;
        *((_DWORD *)this + 43) = crBtnDk;
        dwMask = a2->dwMask;
      }
      v9 = *((_DWORD *)this + 37);
      if ( (dwMask & 4) != 0 )
      {
        *((_DWORD *)this + 31) ^= (*((_DWORD *)this + 31) ^ (a2->wViewMode << 27)) & 0x18000000;
        v9 |= 2u;
        *((_DWORD *)this + 37) = v9;
      }
      if ( (v9 & 4) != 0 )
        CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 180));
    }
  }
  return v2;
}
