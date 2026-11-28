/*
 * XREFs of sub_180382750 @ 0x180382750
 * Callers:
 *     sub_180159970 @ 0x180159970 (sub_180159970.c)
 *     sub_18037CF20 @ 0x18037CF20 (sub_18037CF20.c)
 * Callees:
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180266B18 @ 0x180266B18 (sub_180266B18.c)
 *     sub_1803822CC @ 0x1803822CC (sub_1803822CC.c)
 *     sub_180382434 @ 0x180382434 (sub_180382434.c)
 *     sub_180386D90 @ 0x180386D90 (sub_180386D90.c)
 */

__int64 __fastcall sub_180382750(__int64 a1, __int64 a2, IID *a3, void **a4)
{
  __int64 v6; // rax
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rax
  IShellFolderViewCB *v14; // [rsp+40h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+48h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - 290LL;
  if ( *(_QWORD *)&a3->Data1 == 290LL )
    v6 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( !v6 )
    return (unsigned int)sub_1803822CC(a1, a2, a4);
  v10 = *(_QWORD *)&a3->Data1 - 136419LL;
  if ( *(_QWORD *)&a3->Data1 == 136419LL )
    v10 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( v10 )
  {
    v12 = *(_QWORD *)&a3->Data1 - 0x4C2658649AF64809LL;
    if ( *(_QWORD *)&a3->Data1 == 0x4C2658649AF64809LL )
      v12 = *(_QWORD *)a3->Data4 + 0x1C91F773083EDF59LL;
    if ( !v12 )
    {
      pcsfv.psfvcb = 0LL;
      *(_QWORD *)&pcsfv.cbSize = dword_180625860;
      pcsfv.pshf = (IShellFolder *)&xmmword_180626640;
      pcsfv.psvOuter = (IShellView *)&stru_180625EE0;
      return (unsigned int)sub_180266B18(a1, a2, (__int64)a3, (__int64)&pcsfv, (IUnknown *)a1, a3, a4);
    }
    v11 = sub_180386D90(a1, 1024, 1024, (_DWORD)a4, (__int64)&v14);
    if ( v11 >= 0 )
      return (unsigned int)(*((__int64 (__fastcall **)(struct IShellFolderViewCBVtbl *, __int64, IID *, void **))v14->lpVtbl->MessageSFVCB
                            + 8))(
                             v14->lpVtbl,
                             a2,
                             a3,
                             a4);
  }
  else
  {
    v11 = sub_180382434(a1, &v14);
    if ( v11 >= 0 )
    {
      *(&pcsfv.cbSize + 1) = 0;
      pcsfv.psvOuter = 0LL;
      pcsfv.cbSize = 32;
      if ( a1 )
        pcsfv.pshf = (IShellFolder *)(a1 + 16);
      else
        pcsfv.pshf = 0LL;
      pcsfv.psfvcb = v14;
      v11 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
      ((void (__fastcall *)(IShellFolderViewCB *))v14->lpVtbl[2].MessageSFVCB)(v14);
    }
  }
  return (unsigned int)v11;
}
