/*
 * XREFs of sub_180367D10 @ 0x180367D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_927 @ 0x1802B80B0 (SHELL32_927.c)
 *     sub_180362D98 @ 0x180362D98 (sub_180362D98.c)
 *     sub_180367240 @ 0x180367240 (sub_180367240.c)
 *     sub_1803BBCC4 @ 0x1803BBCC4 (sub_1803BBCC4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180367D10(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  HRESULT v7; // edi
  __int64 v8; // rax
  IShellFolderViewCB *v9; // rax
  __int64 v10; // rdi
  char v11; // al
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  SFV_CREATE pcsfv; // [rsp+38h] [rbp-38h] BYREF
  IShellView *ppsv; // [rsp+58h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  v8 = *a3 - 136419LL;
  if ( *a3 == 136419LL )
    v8 = a3[1] - 0x46000000000000C0LL;
  if ( !v8 )
  {
    memset(&pcsfv.cbSize + 1, 0, 20);
    pcsfv.cbSize = 32;
    v9 = (IShellFolderViewCB *)sub_1800B8AC0(0x58uLL);
    v10 = (__int64)v9;
    if ( v9 )
    {
      v11 = sub_180367240(a1 - 48);
      v9 = (IShellFolderViewCB *)sub_180362D98(v10, *(char **)(a1 + 136), v11);
    }
    pcsfv.psfvcb = v9;
    (***(void (__fastcall ****)(_QWORD, const IID *, IShellFolder **))(a1 - 24))(
      *(_QWORD *)(a1 - 24),
      &stru_18061F0F8,
      &pcsfv.pshf);
    ppsv = 0LL;
    v7 = SHCreateShellFolderView(&pcsfv, &ppsv);
    if ( v7 >= 0 )
      v7 = ((__int64 (__fastcall *)(IShellView *, _QWORD *, _QWORD *))ppsv->lpVtbl->QueryInterface)(ppsv, a3, a4);
    sub_180034C40((__int64 *)&pcsfv.pshf);
    sub_180034C40((__int64 *)&pcsfv.psfvcb);
    sub_1800056F0((__int64 *)&ppsv);
    return (unsigned int)v7;
  }
  v12 = *a3 - 0x4876141EDC0AC42ALL;
  if ( *a3 == 0x4876141EDC0AC42ALL )
    v12 = a3[1] + 0x1FF2BBD6B77DBC64LL;
  if ( !v12 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(a1 - 24))(
                           *(_QWORD *)(a1 - 24),
                           a3,
                           a4);
  v13 = *a3 - 0x40F156E2CAD9AE9FLL;
  if ( *a3 == 0x40F156E2CAD9AE9FLL )
    v13 = a3[1] + 0x223DF1CECC74951LL;
  if ( !v13 )
    return (unsigned int)sub_1803BBCC4(a1, a3, a4);
  v15 = *a3 - 0x45C6BDE900ADB003LL;
  if ( *a3 == 0x45C6BDE900ADB003LL )
    v15 = a3[1] - 0x8E153939FD0298ELL;
  if ( !v15 )
    return (unsigned int)SHELL32_927((a1 + 16) & -(__int64)(a1 != 48), 0, a2, (__int64)a3, a4);
  v16 = *a3 - 0x45F9F3B47E734121LL;
  if ( *a3 == 0x45F9F3B47E734121LL )
    v16 = a3[1] + 0x1DCC1AC641D0BC53LL;
  if ( !v16 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(a1 - 24))(
                           *(_QWORD *)(a1 - 24),
                           a3,
                           a4);
  return (unsigned int)v7;
}
