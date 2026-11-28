/*
 * XREFs of sub_1802529A0 @ 0x1802529A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802529A0(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 1272) )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(
           a2,
           *(_QWORD *)(a1 + 1264),
           *(unsigned int *)(a1 + 1272));
    if ( !v2
      && (*(_DWORD *)(a1 + 1252) & 0x200) != 0
      && (**(int (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_180623D38, &v7) >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v7 + 40LL))(v7, 0xFFFFFFFFLL, &v8);
      if ( v2 >= 0 )
      {
        v5 = v8;
        LODWORD(v5) = v8 | 0x200;
        v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v2;
}
