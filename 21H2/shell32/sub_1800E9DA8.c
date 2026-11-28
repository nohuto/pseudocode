/*
 * XREFs of sub_1800E9DA8 @ 0x1800E9DA8
 * Callers:
 *     sub_1800E8EFC @ 0x1800E8EFC (sub_1800E8EFC.c)
 *     sub_1800E979C @ 0x1800E979C (sub_1800E979C.c)
 *     sub_18029E58C @ 0x18029E58C (sub_18029E58C.c)
 * Callees:
 *     sub_1800E9E80 @ 0x1800E9E80 (sub_1800E9E80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180532F4C @ 0x180532F4C (sub_180532F4C.c)
 */

__int64 __fastcall sub_1800E9DA8(unsigned __int64 a1, unsigned int a2, int a3)
{
  unsigned __int64 v3; // rdi
  int v7; // esi
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 136;
  v7 = sub_1800E9E80(a1 + 136, &v9);
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, v3 & -(__int64)(a1 != 0), a2);
    if ( a3 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(
        v9,
        v3 & ((unsigned __int128)-(__int128)a1 >> 64),
        a2);
      if ( *(_DWORD *)(a1 + 656) )
      {
        sub_180532F4C((IUnknown *)((a1 + 16) & -(__int64)(a1 != 0)));
        *(_DWORD *)(a1 + 656) = 0;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
