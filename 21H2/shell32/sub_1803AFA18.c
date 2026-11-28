/*
 * XREFs of sub_1803AFA18 @ 0x1803AFA18
 * Callers:
 *     sub_1803ADC7C @ 0x1803ADC7C (sub_1803ADC7C.c)
 *     sub_1803AF4F0 @ 0x1803AF4F0 (sub_1803AF4F0.c)
 * Callees:
 *     sub_1800C0098 @ 0x1800C0098 (sub_1800C0098.c)
 *     sub_1800C013C @ 0x1800C013C (sub_1800C013C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803AFA18(const ITEMIDLIST *a1, _QWORD *a2)
{
  int v3; // ebx
  unsigned int v4; // edi
  __int64 *v5; // rsi
  __int64 v6; // rcx
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v3 = sub_1800C013C(a1, &v9, &v8);
  if ( v3 >= 0 )
  {
    v4 = v8;
    v5 = v9;
    if ( v8 )
    {
      v6 = v9[v8 - 1];
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v6 + 64LL))(v6, 0LL, a2);
    }
    else
    {
      v3 = -2147467259;
    }
    sub_1800C0098(v5, v4);
  }
  return (unsigned int)v3;
}
