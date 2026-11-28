/*
 * XREFs of ?CreateViewObject@CLayoutFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B13910
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CLayoutDefinition@@QAE@PAUIStream@@PAVCLayoutFolder@@@Z @ 0x69A0E907 (--0CLayoutDefinition@@QAE@PAUIStream@@PAVCLayoutFolder@@@Z.c)
 *     ?CLayoutFolderCB_CreateInstance@@YGJPAVCLayoutFolder@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PBGPAPAUIShellFolderViewCB@@@Z @ 0x69B136AB (-CLayoutFolderCB_CreateInstance@@YGJPAVCLayoutFolder@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PBGPAPA.c)
 *     ?Release@CLayoutDefinition@@UAGKXZ @ 0x69B14BF0 (-Release@CLayoutDefinition@@UAGKXZ.c)
 *     ?_EnsureLayoutStream@CLayoutFolder@@AAEJXZ @ 0x69B157AE (-_EnsureLayoutStream@CLayoutFolder@@AAEJXZ.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AAEJXZ @ 0x69B158B1 (-_EnsureOwnProperties@CLayoutFolder@@AAEJXZ.c)
 */

int __stdcall CLayoutFolder::CreateViewObject(CLayoutFolder *this, HWND a2, IID *riid, void **a4)
{
  int Instance; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v5; // edx
  HANDLE ProcessHeap; // eax
  void *v7; // eax
  CLayoutDefinition *v8; // eax
  CLayoutDefinition *v9; // esi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-48h]
  const struct _GUID *v13; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-44h]
  const struct _GUID *v15; // [esp+4h] [ebp-40h]
  struct IShellFolderViewCB **v16; // [esp+4h] [ebp-40h]
  _BYTE v17[12]; // [esp+10h] [ebp-34h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-28h]
  IShellView **ppsv; // [esp+20h] [ebp-24h]
  SFV_CREATE pcsfv; // [esp+24h] [ebp-20h] BYREF
  int v21; // [esp+40h] [ebp-4h]

  ppsv = (IShellView **)a4;
  *a4 = 0;
  if ( IsEqualGUID(v13, v15) )
  {
    Instance = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)((char *)this - 20));
    if ( Instance >= 0 )
    {
      v5 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_DWORD *)this + 8);
      pcsfv.cbSize = 16;
      memset(&pcsfv.pshf, 0, 12);
      Instance = CLayoutFolderCB_CreateInstance(
                   v5,
                   (CLayoutFolder *)((char *)this - 20),
                   (struct _GUID *)((char *)this + 596),
                   (const OLECHAR *)this + 831,
                   (const struct _GUID *)&pcsfv.psfvcb,
                   v14,
                   v16);
      if ( Instance >= 0 )
      {
        pcsfv.pshf = this != (CLayoutFolder *)20 ? (IShellFolder *)this : 0;
        Instance = SHCreateShellFolderView(&pcsfv, ppsv);
        ((void (__thiscall *)(HRESULT (__stdcall *)(IShellFolderViewCB *, UINT, WPARAM, LPARAM), IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(
          pcsfv.psfvcb->lpVtbl[2].MessageSFVCB,
          pcsfv.psfvcb);
      }
    }
  }
  else if ( IsEqualGUID((const struct _GUID *)v14, (const struct _GUID *)v16) )
  {
    Instance = CLayoutFolder::_EnsureLayoutStream((CLayoutFolder *)((char *)this - 20));
    if ( Instance >= 0 )
    {
      LODWORD(v12) = 24;
      ProcessHeap = GetProcessHeap();
      v7 = HeapAlloc(ProcessHeap, 8u, v12);
      if ( !v7 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
        _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      lpMem = v7;
      v21 = 0;
      v8 = CLayoutDefinition::CLayoutDefinition(
             (CLayoutDefinition *)v7,
             *((struct IStream **)this + 154),
             (CLayoutFolder *)((char *)this - 20));
      v9 = v8;
      if ( v8 )
      {
        Instance = QISearch(v8, &stru_6981D570, riid, (void **)ppsv);
        CLayoutDefinition::Release(v9);
      }
      else
      {
        return -2147024882;
      }
    }
  }
  else
  {
    return -2147467262;
  }
  return Instance;
}
