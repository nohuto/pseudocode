/*
 * XREFs of SHELL32_CTransferConfirmation_CreateInstance_0 @ 0x1803D7CA0
 * Callers:
 *     SHELL32_CTransferConfirmation_CreateInstance @ 0x1802CBEC0 (SHELL32_CTransferConfirmation_CreateInstance.c)
 *     sub_1804C74A4 @ 0x1804C74A4 (sub_1804C74A4.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D74D4 @ 0x1803D74D4 (sub_1803D74D4.c)
 */

__int64 __fastcall SHELL32_CTransferConfirmation_CreateInstance_0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  _DWORD *v7; // rax
  _DWORD *v8; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1800B8AC0(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 1) = off_1805D75B0;
    v7[4] = 0;
    v7[6] = 0;
    *(_QWORD *)v7 = off_1805E3FF8;
    *((_QWORD *)v7 + 1) = off_1805E3FD8;
    _InterlockedIncrement(&dword_180703218);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v8)(v8, a2, a3);
    if ( v6 )
      sub_1803D74D4(v8);
  }
  return v6;
}
