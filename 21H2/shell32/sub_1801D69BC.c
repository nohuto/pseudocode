/*
 * XREFs of sub_1801D69BC @ 0x1801D69BC
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x1801D6D30 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801D69BC(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = SHCoCreateInstance_0(0LL, &stru_180624AB0, 0LL, &stru_180624AA0, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, a1, 0x100000LL);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))v7)(v7, &stru_180624AA0, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
