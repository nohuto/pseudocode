/*
 * XREFs of ?SetTheme@CMenuBand@@UAGJPBG@Z @ 0x698D0590
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTheme@CMenuToolbarBase@@QAEJPBG@Z @ 0x698D07C9 (-SetTheme@CMenuToolbarBase@@QAEJPBG@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

int __stdcall CMenuBand::SetTheme(LPWSTR *this, LPCWSTR psz)
{
  int v2; // ebx
  LPCWSTR *v3; // edi
  CMenuToolbarBase *v4; // ecx
  CMenuToolbarBase *v5; // ecx

  v2 = 0;
  v3 = (LPCWSTR *)(this + 12);
  Str_SetPtrW(this + 12, psz);
  v4 = (CMenuToolbarBase *)this[13];
  if ( v4 )
    v2 = CMenuToolbarBase::SetTheme(v4, *v3);
  v5 = (CMenuToolbarBase *)this[14];
  if ( v5 )
    CMenuToolbarBase::SetTheme(v5, *v3);
  return v2;
}
