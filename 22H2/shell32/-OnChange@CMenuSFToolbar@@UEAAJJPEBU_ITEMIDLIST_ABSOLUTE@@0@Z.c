/*
 * XREFs of ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18056DF80
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18007C7B0 (ILFindLastID.c)
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x1800D33C0 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     SHChangeMenuWasSentByMe @ 0x1805377A4 (SHChangeMenuWasSentByMe.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x180569290 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18056CB84 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180570FF0 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805728F0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::OnChange(
        CMenuSFToolbar *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        ITEMIDLIST *a4)
{
  __int64 v8; // rax
  CMenuSFToolbar *v9; // rsi
  CMenuSFToolbar *v10; // r15
  int v11; // r12d
  int v12; // r13d
  ITEMIDLIST *ID; // rax
  bool v14; // zf
  unsigned int v15; // r8d
  __int64 v16; // r9
  LPARAM lParam; // [rsp+20h] [rbp-D8h]
  tagSMDATA v19; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v20[3]; // [rsp+90h] [rbp-68h] BYREF

  if ( !*((_QWORD *)this + 48) )
    return 0LL;
  if ( (*((_DWORD *)this + 122) & 0x100) != 0 )
    return 0LL;
  v8 = *((_QWORD *)this + 51);
  if ( !*(_QWORD *)(v8 + 272) )
    return 0LL;
  v9 = (CMenuSFToolbar *)((char *)this + 368);
  if ( v8 )
  {
    ++*(_DWORD *)(v8 + 64);
    v8 = *((_QWORD *)this + 51);
  }
  v10 = (CMenuSFToolbar *)((char *)this - 8);
  ++*(_DWORD *)(*(_QWORD *)(v8 + 272) + 76LL);
  LODWORD(v20[0]) = a2;
  v20[1] = (__int64)a3;
  v20[2] = (__int64)a4;
  CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 8), 0LL, 0x2Eu, 0LL, (__int64)v20);
  v11 = SendMessageW(*((HWND *)this + 48), 0x447u, 0LL, 0LL);
  v12 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, ITEMIDLIST *, _QWORD))(*((_QWORD *)this + 22) + 24LL))(
          (char *)this + 176,
          *((_QWORD *)this + 25),
          a2,
          a3,
          a4,
          0LL);
  if ( v12 >= 0 )
  {
    if ( a2 == 0x20000 )
    {
      if ( a4 && ILIsParent(*((unsigned __int16 **)this + 25), &a4->mkid.cb, 1) )
        CMenuSFToolbar::_ReBindToFolder(v10, a4);
      goto LABEL_20;
    }
    if ( a2 == 0x4000000
      && a4
      && ILIsParent(*((unsigned __int16 **)this + 25), &a4->mkid.cb, 1)
      && !SHChangeMenuWasSentByMe((__int64)v10, (__int64)a3) )
    {
      memset_0(&v19, 0, sizeof(v19));
      v19.pidlFolder = (LPITEMIDLIST)*((_QWORD *)this + 25);
      v19.dwMask = 1;
      ID = ILFindLastID(a4);
      v14 = *(_DWORD *)((char *)a3 + 2) == 6;
      v19.pidlItem = ID;
      if ( v14 )
      {
        v15 = 288;
LABEL_16:
        CMenuSFToolbar::v_InvalidateItem(v9, &v19, v15);
        goto LABEL_20;
      }
      if ( *(_DWORD *)((char *)a3 + 2) == 7 )
      {
        v15 = 320;
        goto LABEL_16;
      }
    }
  }
LABEL_20:
  if ( (unsigned int)SendMessageW(*((HWND *)this + 48), 0x447u, 0LL, 0LL) != v11 )
  {
    LODWORD(lParam) = 0;
    CMenuToolbarBase::SetHotItem((HWND *)v9, 1, v11, v16, lParam);
  }
  --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) + 76LL);
  CMenuToolbarBase::Release(v9);
  return (unsigned int)v12;
}
