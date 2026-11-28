/*
 * XREFs of ?SetShellFolder@CMenuSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CE3740
 * Callers:
 *     ??0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x69CE1E25 (--0CMenuSFToolbar@@QAE@PAVCMenuBand@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?SetShellFolder@CSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD8310 (-SetShellFolder@CSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __thiscall CMenuSFToolbar::SetShellFolder(CMenuSFToolbar *this, IUnknown *punk, const ITEMIDLIST *pidl)
{
  int *v4; // edi
  HANDLE ProcessHeap; // eax
  _DWORD *v6; // eax
  _DWORD *v7; // edi
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned int, _DWORD *); // ecx
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-28h]
  _BYTE v12[12]; // [esp+Ch] [ebp-18h] BYREF
  HRESULT v13; // [esp+18h] [ebp-Ch]
  unsigned int v14; // [esp+1Ch] [ebp-8h] BYREF

  v4 = (int *)((char *)this + 352);
  v13 = CSFToolbar::SetShellFolder(this, (int)punk, punk, pidl);
  SafeRelease<IBrowserProgressSessionProvider>(v4);
  if ( punk )
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, char *))punk->QueryInterface)(
      punk->QueryInterface,
      punk,
      &_GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
      (char *)this + 352);
  if ( *v4
    && (*((_DWORD *)this + 70) & 0x200) != 0
    && (*(int (__thiscall **)(_DWORD, int, _DWORD, unsigned int *))(*(_DWORD *)*v4 + 64))(
         *(_DWORD *)(*(_DWORD *)*v4 + 64),
         *v4,
         0,
         &v14) >= 0 )
  {
    LODWORD(v11) = 40;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, v11);
    v7 = v6;
    if ( !v6 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
      _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *v6 = 40;
    v6[1] = 16;
    v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD *))(**((_DWORD **)this + 88) + 72);
    if ( v8(v8, *((_DWORD *)this + 88), v14, v6) >= 0 )
      *((_DWORD *)this + 92) = v7[9];
    operator delete(v7);
  }
  return v13;
}
