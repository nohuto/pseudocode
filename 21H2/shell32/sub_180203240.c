/*
 * XREFs of sub_180203240 @ 0x180203240
 * Callers:
 *     sub_1802089B8 @ 0x1802089B8 (sub_1802089B8.c)
 *     sub_18020E570 @ 0x18020E570 (sub_18020E570.c)
 * Callees:
 *     sub_18000B1F0 @ 0x18000B1F0 (sub_18000B1F0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180200448 @ 0x180200448 (sub_180200448.c)
 *     sub_180201F00 @ 0x180201F00 (sub_180201F00.c)
 *     sub_180203150 @ 0x180203150 (sub_180203150.c)
 *     sub_180204A08 @ 0x180204A08 (sub_180204A08.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180203240(__int64 a1, int (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *))
{
  __int64 v4; // rdx
  unsigned int v5; // esi
  int v6; // esi
  unsigned int v7; // ebp
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !sub_180201F00((int (__fastcall ***)(_QWORD, _DWORD *, __int64 *))a1) || sub_180201F00(a2) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
      sub_180200448((__int64 *)(a1 + 32), (__int64)a2);
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
      return 0;
    }
    else
    {
      LODWORD(v9) = 0;
      v6 = sub_180204A08();
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, _DWORD *, __int64 *), const IID *, __int64 *))(*(_QWORD *)qword_180705E80 + 24LL))(
               qword_180705E80,
               a2,
               &iid,
               &v9);
      if ( v6 >= 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
        v7 = *(_DWORD *)(a1 + 24);
        *(_DWORD *)(a1 + 24) = v9;
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
        if ( v7 )
          sub_180203150(v7);
      }
    }
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
    v9 = 0LL;
    v4 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    sub_18000B1F0(&v9, v4);
    v5 = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 24) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
    if ( v5 )
      sub_180203150(v5);
    else
      sub_18001757C(&v9);
    v6 = 0;
    sub_18001757C(&v9);
  }
  return (unsigned int)v6;
}
