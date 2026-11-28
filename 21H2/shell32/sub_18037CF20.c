/*
 * XREFs of sub_18037CF20 @ 0x18037CF20
 * Callers:
 *     sub_180159960 @ 0x180159960 (sub_180159960.c)
 * Callees:
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EC924 @ 0x1801EC924 (sub_1801EC924.c)
 *     sub_18023D6C4 @ 0x18023D6C4 (sub_18023D6C4.c)
 *     sub_18037CEA8 @ 0x18037CEA8 (sub_18037CEA8.c)
 *     sub_18037DAA0 @ 0x18037DAA0 (sub_18037DAA0.c)
 *     sub_18037DD8C @ 0x18037DD8C (sub_18037DD8C.c)
 *     sub_18037DE94 @ 0x18037DE94 (sub_18037DE94.c)
 *     sub_180382750 @ 0x180382750 (sub_180382750.c)
 *     sub_180537060 @ 0x180537060 (sub_180537060.c)
 */

__int64 __fastcall sub_18037CF20(__int64 a1, __int64 a2, _QWORD *a3, IShellView **a4)
{
  __int64 v6; // rax
  int v8; // edi
  IShellFolderViewCB *v9; // rbx
  struct IShellFolderViewCBVtbl *lpVtbl; // rax
  IShellFolderViewCB *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rax
  IShellFolderViewCB *v18; // [rsp+30h] [rbp-40h] BYREF
  IShellFolder *v19; // [rsp+38h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+40h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = *a3 - 136419LL;
  if ( *a3 == 136419LL )
    v6 = a3[1] - 0x46000000000000C0LL;
  if ( v6 )
  {
    v12 = *a3 - 136420LL;
    if ( *a3 == 136420LL )
      v12 = a3[1] - 0x46000000000000C0LL;
    if ( v12 )
    {
      v16 = *a3 - 0x41243CA548ADDD32LL;
      if ( *a3 == 0x41243CA548ADDD32LL )
        v16 = a3[1] - 0x7B23125A7B5E3ABLL;
      if ( v16 )
        return (unsigned int)sub_180382750(a1);
      if ( !(unsigned int)sub_1801EC924(*(unsigned int *)(a1 + 208), a2, (__int64)a3, (__int64)a4) )
        return (unsigned int)-2147024891;
      v8 = sub_180382750(a1);
      if ( v8 < 0
        || ((__int64 (__fastcall *)(IShellView *, void *, IShellFolderViewCB **))(*a4)->lpVtbl->QueryInterface)(
             *a4,
             &unk_180634D70,
             &v18) < 0 )
      {
        return (unsigned int)v8;
      }
      ((void (__fastcall *)(IShellFolderViewCB *, __int64))v18->lpVtbl[5].MessageSFVCB)(v18, 3LL);
      v11 = v18;
    }
    else
    {
      v13 = *(unsigned int *)(a1 + 208);
      v19 = 0LL;
      if ( (unsigned int)sub_1801EC924(v13, a2, (__int64)a3, (__int64)a4) )
      {
        v8 = sub_18023D6C4(*(const ITEMIDLIST **)(a1 + 88), qword_180627D98, v14, (void **)&v18);
        if ( v8 < 0 )
          return (unsigned int)v8;
        v8 = ((__int64 (__fastcall *)(IShellFolderViewCB *, _QWORD, void *, const IID *, IShellFolder **))v18->lpVtbl[3].MessageSFVCB)(
               v18,
               0LL,
               &unk_18061F3F0,
               &stru_18061F440,
               &v19);
        ((void (__fastcall *)(IShellFolderViewCB *))v18->lpVtbl[2].MessageSFVCB)(v18);
      }
      else
      {
        v8 = sub_180382750(a1);
      }
      if ( v8 < 0 )
        return (unsigned int)v8;
      v8 = sub_18037DE94(a1, &v18);
      if ( v8 >= 0 )
      {
        *(_QWORD *)&pcsfv.cbSize = v18;
        pcsfv.pshf = v19;
        v8 = sub_180537060(&pcsfv, v15, a3, a4);
        ((void (__fastcall *)(IShellFolderViewCB *))v18->lpVtbl[2].MessageSFVCB)(v18);
      }
      v11 = (IShellFolderViewCB *)v19;
    }
    lpVtbl = v11->lpVtbl;
    goto LABEL_19;
  }
  v8 = sub_18037DD8C();
  if ( v8 >= 0 )
  {
    v8 = sub_18037CEA8(a1, &v18);
    if ( v8 >= 0 )
    {
      memset(&pcsfv, 0, sizeof(pcsfv));
      pcsfv.cbSize = 32;
      sub_18037DAA0(a1);
      v9 = v18;
      pcsfv.psfvcb = v18;
      v8 = SHCreateShellFolderView(&pcsfv, a4);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      lpVtbl = v9->lpVtbl;
      v11 = v9;
LABEL_19:
      ((void (__fastcall *)(IShellFolderViewCB *))lpVtbl[2].MessageSFVCB)(v11);
    }
  }
  return (unsigned int)v8;
}
