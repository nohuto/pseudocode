/*
 * XREFs of ?OnBroken@FileSystemInterruptSource@@UEAAJXZ @ 0x1802A0960
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180039DC0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180075370 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _SCNGetWindow @ 0x180076754 (_SCNGetWindow.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall FileSystemInterruptSource::OnBroken(FileSystemInterruptSource *this)
{
  _DWORD *v2; // rcx
  int v3; // eax
  HWND v4; // rax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v2 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                   (__int64)this,
                   _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    v3 = *((_DWORD *)this + 30);
    v10 = 0;
    v6 = v3;
    v9 = 4;
    v8 = &v6;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_18063CDA5,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  }
  v4 = (HWND)SCNGetWindow(0);
  if ( v4 )
    PostMessageW(v4, 0x40Cu, *((unsigned int *)this + 30), 0LL);
  return 0LL;
}
