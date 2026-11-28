/*
 * XREFs of sub_180389950 @ 0x180389950
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038909C @ 0x18038909C (sub_18038909C.c)
 *     sub_1803BBCC4 @ 0x1803BBCC4 (sub_1803BBCC4.c)
 *     sub_18057C628 @ 0x18057C628 (sub_18057C628.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180389950(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v7; // edi
  __int64 v8; // rax
  BOOL v9; // edi
  IShellView *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v14; // rax
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-30h] BYREF
  IShellView *ppsv; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  v8 = *(_QWORD *)&a3->Data1 - 136419LL;
  if ( *(_QWORD *)&a3->Data1 == 136419LL )
    v8 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( !v8 )
  {
    v9 = (int)sub_18057C628(&ppsv) >= 0;
    memset(&pcsfv.cbSize + 1, 0, 20);
    pcsfv.cbSize = 32;
    v10 = (IShellView *)sub_180114470(0x58uLL);
    ppsv = v10;
    if ( v10 )
      v10 = (IShellView *)sub_18038909C((__int64)v10, *(char **)(a1 + 112), v9);
    pcsfv.psfvcb = (IShellFolderViewCB *)v10;
    v7 = QISearch((void *)(a1 - 24), &stru_1805C0DF0, &stru_18061F0F8, (void **)&pcsfv.pshf);
    if ( v7 >= 0 )
    {
      ppsv = 0LL;
      v7 = SHCreateShellFolderView(&pcsfv, &ppsv);
      if ( v7 >= 0 )
        v7 = ((__int64 (__fastcall *)(IShellView *, const IID *, void **))ppsv->lpVtbl->QueryInterface)(ppsv, a3, a4);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      sub_1800056F0((__int64 *)&ppsv);
    }
    sub_180034C40((__int64 *)&pcsfv.psfvcb);
    return (unsigned int)v7;
  }
  v11 = *(_QWORD *)&a3->Data1 - 0x45F9F3B47E734121LL;
  if ( *(_QWORD *)&a3->Data1 == 0x45F9F3B47E734121LL )
    v11 = *(_QWORD *)a3->Data4 + 0x1DCC1AC641D0BC53LL;
  if ( !v11 )
    return (unsigned int)QISearch((void *)(a1 - 24), &stru_1805C0DF0, a3, a4);
  v12 = *(_QWORD *)&a3->Data1 - 0x40F156E2CAD9AE9FLL;
  if ( *(_QWORD *)&a3->Data1 == 0x40F156E2CAD9AE9FLL )
    v12 = *(_QWORD *)a3->Data4 + 0x223DF1CECC74951LL;
  if ( !v12 )
    return (unsigned int)sub_1803BBCC4(a1, a3, a4);
  v14 = *(_QWORD *)&a3->Data1 - 0x4876141EDC0AC42ALL;
  if ( *(_QWORD *)&a3->Data1 == 0x4876141EDC0AC42ALL )
    v14 = *(_QWORD *)a3->Data4 + 0x1FF2BBD6B77DBC64LL;
  if ( !v14 )
    return (unsigned int)QISearch((void *)(a1 - 24), &stru_1805C0DF0, a3, a4);
  return (unsigned int)v7;
}
