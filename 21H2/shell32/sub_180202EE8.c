/*
 * XREFs of sub_180202EE8 @ 0x180202EE8
 * Callers:
 *     sub_1800AAC74 @ 0x1800AAC74 (sub_1800AAC74.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 *     sub_1801FF648 @ 0x1801FF648 (sub_1801FF648.c)
 *     sub_1801FFD18 @ 0x1801FFD18 (sub_1801FFD18.c)
 *     sub_180200BA0 @ 0x180200BA0 (sub_180200BA0.c)
 *     sub_180200C48 @ 0x180200C48 (sub_180200C48.c)
 *     sub_180200D1C @ 0x180200D1C (sub_180200D1C.c)
 *     sub_1802014C4 @ 0x1802014C4 (sub_1802014C4.c)
 *     sub_180201FFC @ 0x180201FFC (sub_180201FFC.c)
 *     sub_1802026A0 @ 0x1802026A0 (sub_1802026A0.c)
 *     sub_1802034C4 @ 0x1802034C4 (sub_1802034C4.c)
 *     sub_180204814 @ 0x180204814 (sub_180204814.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall sub_180202EE8(__int64 a1, _BYTE *a2, HSTRING *a3)
{
  __int64 v6; // rcx
  signed int v7; // eax
  char v8; // al
  HSTRING v10; // rdi
  DWORD LastError; // ebx
  __int64 *v12; // rax
  _QWORD *v13; // rax
  __int64 *v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v15; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v16[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+38h] [rbp-30h] BYREF
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF

  sub_1802026A0(&v18, a1);
  v15 = &v18;
  sub_1801FF648(v6, (__int64)&v14, &v15);
  if ( !(unsigned int)sub_1802034C4(&v14) )
    sub_1801FFD18(&v14);
  sub_1802014C4(&v14, &v17);
  if ( v14 )
    sub_18014F8B4((__int64 *)&v14);
  v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 64LL))(v17, v16);
  if ( v7 < 0 )
    sub_1801E06CC(v7);
  v8 = v16[0];
  *a2 = v16[0];
  if ( v8 )
  {
    if ( sub_180200BA0(&v17) )
    {
      v10 = *a3;
      if ( *a3 )
      {
        LastError = GetLastError();
        WindowsDeleteString(v10);
        SetLastError(LastError);
      }
      *a3 = 0LL;
      v12 = sub_180200D1C(&v17, &v14);
      v13 = sub_180200C48(v12, &v15);
      *a3 = (HSTRING)sub_180204814(*v13);
      unknown_libname_940((HSTRING *)&v15);
      if ( v14 )
        sub_18014F8B4((__int64 *)&v14);
    }
    if ( v17 )
      sub_18014F8B4(&v17);
    if ( v18 )
      sub_18014F8B4(&v18);
    return 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 56) = (int)sub_180201FFC(&v17);
    if ( v17 )
      sub_18014F8B4(&v17);
    if ( v18 )
      sub_18014F8B4(&v18);
    return 0LL;
  }
}
