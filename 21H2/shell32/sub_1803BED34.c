/*
 * XREFs of sub_1803BED34 @ 0x1803BED34
 * Callers:
 *     sub_1803BF27C @ 0x1803BF27C (sub_1803BF27C.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180039B60 (IsDesktopExplorerProcess.c)
 *     sub_1800FC050 @ 0x1800FC050 (sub_1800FC050.c)
 *     sub_1800FC2E4 @ 0x1800FC2E4 (sub_1800FC2E4.c)
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_1800FD1C4 @ 0x1800FD1C4 (sub_1800FD1C4.c)
 *     sub_1800FD72C @ 0x1800FD72C (sub_1800FD72C.c)
 *     sub_1800FE4B8 @ 0x1800FE4B8 (sub_1800FE4B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180461B28 @ 0x180461B28 (sub_180461B28.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803BED34(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rax
  __int64 v4; // r8
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString2; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  if ( IsDesktopExplorerProcess() )
  {
    v11 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v11);
    if ( v2 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, LPVOID *, LPCWSTR *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 &pv,
                 &lpString2) )
      {
        v3 = sub_1800FE4B8(lpString2);
        v5 = (volatile signed __int32 *)v3;
        if ( v3 )
        {
          sub_1800FD070((LPCWSTR)pv, v3, v4);
          sub_1800FD72C(v5);
        }
        if ( !sub_1800FD1C4((__int64)pv) )
        {
          v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
          sub_180461B28(v7 + 1176, 0LL, pv, &pszStart, -1);
        }
        CoTaskMemFree(pv);
        CoTaskMemFree((LPVOID)lpString2);
      }
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    v2 = sub_1800FC050(0LL);
  }
  sub_1800FC2E4(0LL);
  return (unsigned int)v2;
}
