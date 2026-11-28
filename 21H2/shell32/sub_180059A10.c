/*
 * XREFs of sub_180059A10 @ 0x180059A10
 * Callers:
 *     sub_180059900 @ 0x180059900 (sub_180059900.c)
 *     sub_18055DED0 @ 0x18055DED0 (sub_18055DED0.c)
 *     sub_18055DFF0 @ 0x18055DFF0 (sub_18055DFF0.c)
 * Callees:
 *     sub_180059ADC @ 0x180059ADC (sub_180059ADC.c)
 *     sub_180059C5C @ 0x180059C5C (sub_180059C5C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180059A10(__int64 a1, __int64 a2, int a3)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  int v13; // eax
  __int64 v14; // rcx

  if ( *(_QWORD *)(a1 + 192) )
    sub_180059C5C(a2);
  v6 = *(_DWORD *)(a1 + 184);
  if ( v6 )
    *(_DWORD *)(a2 + 32) = v6;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 8) + 24LL))(a2 + 8, a1 + 104);
  v7 = *(_QWORD *)(a1 + 176);
  v8 = 0LL;
  if ( !v7
    || (v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 192LL))(a2, v7, 0LL),
        v8 = (unsigned int)v13,
        v13 >= 0) )
  {
    if ( (a3 & 0x20000000) != 0 )
    {
      v14 = *(_QWORD *)(a1 + 224);
      if ( v14 )
      {
        *(_QWORD *)(a1 + 216) = v14;
        sub_180059ADC(v14, 1LL, v8);
      }
      *(_QWORD *)(a1 + 224) = a2;
      v10 = 0LL;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 216);
      if ( v9 )
      {
        *(_QWORD *)(a1 + 224) = v9;
        sub_180059ADC(v9, 0LL, v8);
      }
      *(_QWORD *)(a1 + 216) = a2;
      v10 = 1LL;
    }
    sub_180059ADC(a2, v10, v8);
    v11 = *(_QWORD *)(a1 + 216);
    if ( !v11 )
    {
      v11 = *(_QWORD *)(a1 + 224);
      *(_QWORD *)(a1 + 216) = v11;
    }
    if ( !*(_QWORD *)(a1 + 224) )
      *(_QWORD *)(a1 + 224) = v11;
  }
  return (unsigned int)v8;
}
