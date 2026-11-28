/*
 * XREFs of ?SetSite@CMenuSFToolbar@@UAGJPAUIUnknown@@@Z @ 0x69CE3840
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CMenuToolbarBase@@UAGJPAUIUnknown@@@Z @ 0x698D04F0 (-SetSite@CMenuToolbarBase@@UAGJPAUIUnknown@@@Z.c)
 */

int __stdcall CMenuSFToolbar::SetSite(CMenuSFToolbar *this, struct IUnknown *a2)
{
  int v2; // edi
  int v3; // ecx

  v2 = CMenuToolbarBase::SetSite(this, a2);
  if ( v2 >= 0 )
  {
    *((_DWORD *)this + 20) ^= (*((_DWORD *)this + 20) ^ (*(_DWORD *)(*((_DWORD *)this + 4) + 168) >> 21)) & 0x200;
    v3 = *((_DWORD *)this + 20) & 2;
    *((_DWORD *)this - 3) = *((_DWORD *)this - 3) & 0xFFFF3FFF | (((v3 << 7) | *((_DWORD *)this + 20) & 0x200) << 6);
    if ( v3 )
      *((_DWORD *)this - 22) |= 0x80u;
  }
  return v2;
}
