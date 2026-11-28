/*
 * XREFs of sub_18052622C @ 0x18052622C
 * Callers:
 *     sub_180525750 @ 0x180525750 (sub_180525750.c)
 *     sub_180525D10 @ 0x180525D10 (sub_180525D10.c)
 *     sub_180525DF0 @ 0x180525DF0 (sub_180525DF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180525EF4 @ 0x180525EF4 (sub_180525EF4.c)
 *     sub_18052C3E4 @ 0x18052C3E4 (sub_18052C3E4.c)
 *     sub_18052C498 @ 0x18052C498 (sub_18052C498.c)
 */

__int64 __fastcall sub_18052622C(__int64 a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // r14
  int v4; // edi
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  HRESULT v8; // eax
  HRESULT Instance; // eax

  sub_180525EF4(a1);
  v3 = (_QWORD *)(a1 + 104);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = (_QWORD *)(a1 + 112);
  v7 = *(_QWORD *)(a1 + 112);
  if ( v7 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (*(_BYTE *)(a1 + 60) & 1) == 0
    || (!*(_BYTE *)(a1 + 56)
      ? (v8 = CoCreateInstance(&stru_180636F18, 0LL, 1u, &stru_180636B58, (LPVOID *)(a1 + 104)))
      : (v8 = sub_18052C3E4(v7, v2, a1 + 104)),
        (v4 = v8, v8 >= 0)
     && (v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v3 + 40LL))(
                *v3,
                *(_QWORD *)(a1 + 144),
                *(_QWORD *)(a1 + 120),
                *(_QWORD *)(a1 + 168)),
         v4 >= 0)) )
  {
    if ( (*(_BYTE *)(a1 + 60) & 2) != 0 )
    {
      if ( *(_BYTE *)(a1 + 56) )
        Instance = sub_18052C498(v7, v2, a1 + 112);
      else
        Instance = CoCreateInstance(&stru_180637198, 0LL, 1u, &stru_180636B78, (LPVOID *)(a1 + 112));
      v4 = Instance;
      if ( Instance >= 0 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v6 + 40LL))(
                               *v6,
                               *(_QWORD *)(a1 + 144),
                               a1 + 200);
    }
  }
  return (unsigned int)v4;
}
