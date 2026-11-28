/*
 * XREFs of sub_18035AE50 @ 0x18035AE50
 * Callers:
 *     sub_18035B26C @ 0x18035B26C (sub_18035B26C.c)
 * Callees:
 *     sub_1800030AC @ 0x1800030AC (sub_1800030AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035AE50(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  v1 = 1;
  if ( (int)sub_1800030AC(*(_QWORD *)(a1 + 64), 0LL, (__int64)&riid, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v3) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, _DWORD *, __int64 *))(*(_QWORD *)v3 + 24LL))(
             v3,
             0LL,
             &unk_180616D50,
             dword_180616CB0,
             &v5) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      else
        v1 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
