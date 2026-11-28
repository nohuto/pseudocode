/*
 * XREFs of sub_180225F70 @ 0x180225F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180227190 @ 0x180227190 (sub_180227190.c)
 *     sub_1802273D0 @ 0x1802273D0 (sub_1802273D0.c)
 */

__int64 __fastcall sub_180225F70(__int64 a1, unsigned int a2, IUnknown *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 156) = 1;
  if ( (a2 & 1) != 0 && a3 )
  {
    sub_1802273D0(a1, a3);
  }
  else
  {
    IUnknown_Set((IUnknown **)(a1 + 136), a3);
    if ( *(_QWORD *)(a1 + 64) )
    {
      sub_180227190(a1, (a2 >> 1) & 1);
      if ( (qword_180705B40 & 4) != 0 )
        sub_180085790(v5, &stru_18064B4F0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
  return 0LL;
}
