/*
 * XREFs of ?GetBandInfoSFB@CISFBand@@UAGJPAUBANDINFOSFB@@@Z @ 0x69CCE3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 */

int __stdcall CISFBand::GetBandInfoSFB(CISFBand *this, struct BANDINFOSFB *a2)
{
  int result; // eax
  DWORD dwMask; // ecx
  DWORD v4; // eax
  int v5; // edx
  int v6; // edx
  COLORREF v7; // eax
  IShellFolder *v8; // edx

  result = -2147467261;
  if ( a2 )
  {
    dwMask = a2->dwMask;
    v4 = 0;
    if ( (a2->dwMask & 1) != 0 )
    {
      a2->dwState = 0;
      a2->dwStateMask = 511;
      if ( (*((_BYTE *)this + 148) & 8) != 0 )
      {
        v4 = 1;
        a2->dwState = 1;
      }
      v5 = *((_DWORD *)this + 31);
      if ( (v5 & 0x100) != 0 )
      {
        v4 |= 2u;
        a2->dwState = v4;
        v5 = *((_DWORD *)this + 31);
      }
      if ( (v5 & 1) != 0 )
      {
        v4 |= 4u;
        a2->dwState = v4;
      }
      v6 = *((_DWORD *)this + 37);
      if ( (v6 & 0x10) != 0 )
      {
        v4 |= 0x20u;
        a2->dwState = v4;
        v6 = *((_DWORD *)this + 37);
      }
      if ( (v6 & 0x80u) != 0 )
      {
        v4 |= 0x40u;
        a2->dwState = v4;
      }
      if ( (*((_DWORD *)this + 31) & 0x800) != 0 )
      {
        v4 |= 0x80u;
        a2->dwState = v4;
      }
      if ( (*((_DWORD *)this + 37) & 0x200) != 0 )
        a2->dwState = v4 | 0x100;
    }
    if ( (dwMask & 2) != 0 )
    {
      if ( (*((_BYTE *)this + 148) & 0x20) != 0 )
        v7 = *((_DWORD *)this + 41);
      else
        v7 = -16777216;
      a2->crBkgnd = v7;
    }
    if ( (dwMask & 0x20) != 0 )
    {
      if ( (*((_BYTE *)this + 148) & 0x40) != 0 )
      {
        a2->crBtnLt = *((_DWORD *)this + 42);
        a2->crBtnDk = *((_DWORD *)this + 43);
      }
      else
      {
        a2->crBtnLt = -16777216;
        a2->crBtnDk = -16777216;
      }
    }
    if ( (dwMask & 4) != 0 )
      a2->wViewMode = (*((_DWORD *)this + 31) >> 27) & 3;
    if ( (dwMask & 8) != 0 )
    {
      v8 = (IShellFolder *)*((_DWORD *)this + 7);
      a2->psf = v8;
      if ( v8 )
      {
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))v8->lpVtbl->AddRef)(
          v8->lpVtbl->AddRef,
          v8);
        dwMask = a2->dwMask;
      }
    }
    if ( (dwMask & 0x10) != 0 )
    {
      if ( !*((_DWORD *)this + 6) )
      {
        result = 0;
        a2->pidl = 0;
        return result;
      }
      a2->pidl = ILClone(*((LPCITEMIDLIST *)this + 6));
    }
    return 0;
  }
  return result;
}
