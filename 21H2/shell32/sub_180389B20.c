/*
 * XREFs of sub_180389B20 @ 0x180389B20
 * Callers:
 *     sub_18038A570 @ 0x18038A570 (sub_18038A570.c)
 * Callees:
 *     sub_1800572C4 @ 0x1800572C4 (sub_1800572C4.c)
 *     sub_1800F3F4C @ 0x1800F3F4C (sub_1800F3F4C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057C628 @ 0x18057C628 (sub_18057C628.c)
 */

__int64 __fastcall sub_180389B20(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  unsigned int v8; // edi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  char v12; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = 1;
  if ( sub_1800572C4() || (int)sub_18057C628(&v12) < 0 )
  {
    if ( sub_1800F3F4C(*(IUnknown **)(a1 + 96)) )
      a3 |= 0x1000u;
    v9 = sub_180114470(0x40uLL);
    v10 = v9;
    if ( v9 )
    {
      v9[4] = 0LL;
      *((_DWORD *)v9 + 2) = 1;
      v9[2] = a2;
      *((_DWORD *)v9 + 6) = a3;
      *v9 = &off_1805E25B8;
      v9[5] = a1 - 24;
      v9[6] = 0LL;
      v9[7] = 0LL;
      _InterlockedAdd((volatile signed __int32 *)(a1 - 24 + 128), 1u);
    }
    else
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v10)(v10, &stru_180622B88, a4);
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v8;
}
