/*
 * XREFs of sub_18007B3E8 @ 0x18007B3E8
 * Callers:
 *     sub_18007AF3C @ 0x18007AF3C (sub_18007AF3C.c)
 * Callees:
 *     sub_180079A08 @ 0x180079A08 (sub_180079A08.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180454ADC @ 0x180454ADC (sub_180454ADC.c)
 */

__int64 __fastcall sub_18007B3E8(__int64 a1, int a2, int a3)
{
  int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // r8
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // r8

  if ( a3 == 6 )
    sub_180454ADC();
  if ( a2 )
    *(_DWORD *)(a1 + 888) &= ~1u;
  v6 = *(_DWORD *)(a1 + 1032);
  if ( (v6 & 0x20000) != 0 )
  {
    v10 = sub_180079A08(a3);
    v14 = (unsigned int)v11;
    if ( v10 != 3 )
      v14 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(v12 + 648))(v13, v11, v14, 0LL);
    v6 = *(_DWORD *)(a1 + 1032);
  }
  v7 = 0x200000;
  if ( a3 != 5 )
    v7 = 0;
  v8 = v7;
  if ( (v6 & 0x200000) != 0 && (a3 != 6 || (v6 & 0x2000000) != 0) )
    v8 = v7 | 0x20;
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 912) + 648LL))(
           *(_QWORD *)(a1 + 912),
           2097184LL,
           v8,
           0LL);
}
