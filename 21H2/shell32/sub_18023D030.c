/*
 * XREFs of sub_18023D030 @ 0x18023D030
 * Callers:
 *     sub_18025DE9C @ 0x18025DE9C (sub_18025DE9C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180237280 @ 0x180237280 (sub_180237280.c)
 */

__int64 __fastcall sub_18023D030(__int64 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  v5 = sub_180237280(a1, a1, a3, a4, &v7);
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v7)(v7, &unk_1806282E8, &v9);
    if ( v5 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v9 + 32LL))(v9, 2684354566LL, &hMem) < 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, _QWORD, _DWORD))(*(_QWORD *)v7 + 24LL))(
               v7,
               a2,
               260LL,
               0LL,
               0);
      }
      else
      {
        sub_180092E30(a2, 260LL, (__int64)hMem + 268);
        LocalFree(hMem);
        v5 = 1;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
