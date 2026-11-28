/*
 * XREFs of sub_180053DD0 @ 0x180053DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DFF0 @ 0x18001DFF0 (sub_18001DFF0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180053DD0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v4; // rax
  _QWORD *v5; // rsi
  _QWORD *v6; // rbx
  int v7; // ecx
  __int64 v8; // rax
  __int64 (__fastcall ***v9)(_QWORD); // r9
  __int64 (__fastcall ***v11)(_QWORD, _QWORD *, _QWORD *); // r9

  v4 = *a2 - 0x456F1F85B63EA76DLL;
  v5 = a3;
  v6 = a2;
  v7 = -2147467259;
  if ( *a2 == 0x456F1F85B63EA76DLL )
    v4 = a2[1] + 0x747A0561EAB7635FLL;
  if ( !v4 )
    return (unsigned int)sub_18001DFF0(a1 - 8, a3);
  v8 = *a2 - 0x4805B685B3A4B685LL;
  if ( *a2 == 0x4805B685B3A4B685LL )
    v8 = a2[1] - 0x363287D2EA5DD999LL;
  if ( !v8 )
  {
    v11 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(a1 + 720);
    if ( !v11 )
      return (unsigned int)v7;
    return (unsigned int)(**v11)(v11, a2, a3);
  }
  v9 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 528);
  if ( v9 )
  {
    v7 = (**v9)(*(_QWORD *)(a1 + 528));
    if ( v7 < 0 )
    {
      v11 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(a1 + 720);
      if ( v11 )
      {
        a3 = v5;
        a2 = v6;
        return (unsigned int)(**v11)(v11, a2, a3);
      }
    }
  }
  return (unsigned int)v7;
}
