/*
 * XREFs of ?OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CE3140
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     ?AddRef@CMenuToolbarBase@@UAGKXZ @ 0x698DF2D0 (-AddRef@CMenuToolbarBase@@UAGKXZ.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHChangeMenuWasSentByMe@8 @ 0x69CB8619 (_SHChangeMenuWasSentByMe@8.c)
 *     ?SetHotItem@CMenuToolbarBase@@QAEHHHHK@Z @ 0x69CDF54E (-SetHotItem@CMenuToolbarBase@@QAEHHHHK@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CE5740 (-_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 */

int __stdcall CMenuSFToolbar::OnChange(
        CMenuSFToolbar *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  LRESULT v4; // rax
  int v5; // edi
  ITEMIDLIST *v6; // eax
  ITEMIDLIST *ID; // eax
  bool v8; // zf
  unsigned int v9; // eax
  HWND *v10; // esi
  _BYTE v12[12]; // [esp+0h] [ebp-64h]
  LPARAM v13; // [esp+4h] [ebp-60h]
  int v14; // [esp+20h] [ebp-44h]
  tagSMDATA v15; // [esp+24h] [ebp-40h] BYREF
  int v16[3]; // [esp+54h] [ebp-10h] BYREF

  if ( !*((_DWORD *)this + 65) || (*((_DWORD *)this + 84) & 0x100) != 0 || !*(_DWORD *)(*((_DWORD *)this + 68) + 152) )
    return 0;
  CMenuToolbarBase::AddRef((CMenuSFToolbar *)((char *)this + 252));
  ++*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 68) + 152) + 44);
  v16[2] = (int)a4;
  v16[0] = a2;
  v16[1] = (int)a3;
  CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 4), 0, 0x2Eu, 0, (int)v16);
  v4 = SendMessageW((HWND)*((_DWORD *)this + 65), 0x447u, 0LL, v13);
  v14 = v4;
  v5 = (*(int (__fastcall **)(char *, _DWORD, _DWORD, unsigned int, const struct _ITEMIDLIST_ABSOLUTE *, const ITEMIDLIST *, _DWORD))(*((_DWORD *)this + 32) + 12))(
         (char *)this + 128,
         HIDWORD(v4),
         *((_DWORD *)this + 36),
         a2,
         a3,
         a4,
         0);
  if ( v5 < 0 )
    goto LABEL_18;
  if ( a2 == 0x20000 )
  {
    if ( a4 && ILIsParent(*((LPCITEMIDLIST *)this + 36), a4, 1) )
      CMenuSFToolbar::_ReBindToFolder((CMenuSFToolbar *)((char *)this - 4), a4);
    goto LABEL_18;
  }
  if ( a2 != 0x4000000
    || !a4
    || !ILIsParent(*((LPCITEMIDLIST *)this + 36), a4, 1)
    || SHChangeMenuWasSentByMe((int)this - 4, (int)a3) )
  {
LABEL_18:
    v10 = (HWND *)((char *)this + 252);
    goto LABEL_19;
  }
  *(_DWORD *)v12 = 48;
  memset(&v15, 0, *(size_t *)v12);
  v6 = (ITEMIDLIST *)*((_DWORD *)this + 36);
  v15.dwMask = 1;
  v15.pidlFolder = v6;
  ID = ILFindLastID(a4);
  v8 = *(_DWORD *)((char *)a3 + 2) == 6;
  v15.pidlItem = ID;
  if ( !v8 )
  {
    if ( *(_DWORD *)((char *)a3 + 2) == 7 )
    {
      v9 = 320;
      goto LABEL_14;
    }
    goto LABEL_18;
  }
  v9 = 288;
LABEL_14:
  v10 = (HWND *)((char *)this + 252);
  CMenuSFToolbar::v_InvalidateItem((CMenuSFToolbar *)((char *)this + 252), &v15, v9);
LABEL_19:
  if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 65), 0x447u, 0LL, *(LPARAM *)&v12[4]) != v14 )
    CMenuToolbarBase::SetHotItem(v10, 1, v14, v14, 0);
  --*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 68) + 152) + 44);
  if ( *((_DWORD *)this + 68) )
    CToolBand::Release(*((CToolBand **)this + 68));
  return v5;
}
