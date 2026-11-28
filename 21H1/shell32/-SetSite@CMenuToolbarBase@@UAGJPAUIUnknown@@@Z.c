/*
 * XREFs of ?SetSite@CMenuToolbarBase@@UAGJPAUIUnknown@@@Z @ 0x698D04F0
 * Callers:
 *     ?SetSite@CMenuSFToolbar@@UAGJPAUIUnknown@@@Z @ 0x69CE3840 (-SetSite@CMenuSFToolbar@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMenuToolbarBase::SetSite(CMenuToolbarBase *this, struct IUnknown *a2)
{
  int v2; // ecx
  unsigned int v3; // eax

  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, char *))a2->QueryInterface)(
         a2->QueryInterface,
         a2,
         &CLSID_MenuBand,
         (char *)this + 16) >= 0 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->Release)(a2->Release, a2);
  v2 = *((_DWORD *)this + 4);
  if ( v2 )
  {
    *((_DWORD *)this + 20) ^= (*((_DWORD *)this + 20) ^ ~(*(_DWORD *)(v2 + 168) >> 28)) & 2;
    v3 = *((_DWORD *)this + 20) ^ (*((_DWORD *)this + 20) ^ *(_DWORD *)(v2 + 168)) & 4;
  }
  else
  {
    v3 = *((_DWORD *)this + 20) & 0xFFFFFFF9 | 2;
  }
  *((_DWORD *)this + 20) = v3;
  return 0;
}
