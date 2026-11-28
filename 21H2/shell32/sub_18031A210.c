/*
 * XREFs of sub_18031A210 @ 0x18031A210
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803197F0 @ 0x1803197F0 (sub_1803197F0.c)
 *     sub_180319F4C @ 0x180319F4C (sub_180319F4C.c)
 *     sub_18031B910 @ 0x18031B910 (sub_18031B910.c)
 *     sub_18031C724 @ 0x18031C724 (sub_18031C724.c)
 *     sub_18031C894 @ 0x18031C894 (sub_18031C894.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031A210(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rsi
  int v9; // ebx
  __int64 v10; // rax
  LPVOID v11; // rax
  void *v12; // rdi
  SFV_CREATE pcsfv; // [rsp+38h] [rbp-50h] BYREF

  *a4 = 0LL;
  v7 = *(_QWORD *)&a3->Data1 - 136419LL;
  if ( *(_QWORD *)&a3->Data1 == 136419LL )
    v7 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( v7 )
  {
    v10 = *(_QWORD *)&a3->Data1 - 0x41644302176C11B1LL;
    if ( *(_QWORD *)&a3->Data1 == 0x41644302176C11B1LL )
      v10 = *(_QWORD *)a3->Data4 + 0x2453110F562ACF7CLL;
    if ( v10 )
    {
      return (unsigned int)-2147467262;
    }
    else
    {
      v9 = sub_18031C724(a1 - 40);
      if ( v9 >= 0 )
      {
        v11 = sub_1800B8AC0(0x30uLL);
        if ( v11 )
          v12 = (void *)sub_1803197F0((__int64)v11, *(_QWORD *)(a1 + 680), a1 - 40);
        else
          v12 = 0LL;
        if ( v12 )
        {
          v9 = QISearch(v12, &stru_1805D1110, a3, a4);
          sub_18031B910(v12);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  else
  {
    v8 = a1 - 40;
    v9 = sub_18031C894(a1 - 40);
    if ( v9 >= 0 )
    {
      pcsfv.cbSize = 32;
      memset(&pcsfv.pshf, 0, 24);
      v9 = sub_180319F4C(v8, *(char **)(a1 + 64), (__int128 *)(a1 + 656), (const OLECHAR *)(a1 + 1730), &pcsfv.psfvcb);
      if ( v9 >= 0 )
      {
        pcsfv.pshf = (IShellFolder *)(a1 & -(__int64)(v8 != 0));
        v9 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
        ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
      }
    }
  }
  return (unsigned int)v9;
}
