/*
 * XREFs of sub_18053C13C @ 0x18053C13C
 * Callers:
 *     sub_18053BAD0 @ 0x18053BAD0 (sub_18053BAD0.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031DAC4 @ 0x18031DAC4 (sub_18031DAC4.c)
 */

__int64 __fastcall sub_18053C13C(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // eax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rbx
  void *v10; // rax
  unsigned int Size; // [rsp+40h] [rbp+20h] BYREF
  int Size_4; // [rsp+44h] [rbp+24h]
  void *Src; // [rsp+48h] [rbp+28h] BYREF
  __int64 v15; // [rsp+50h] [rbp+30h] BYREF

  Size_4 = HIDWORD(a1);
  *a3 = 0LL;
  v4 = 0;
  Src = 0LL;
  Size = 0;
  if ( a2 )
  {
    v7 = (**a2)(a2, &stru_18061D2F0, &v15);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v7 = (*(__int64 (__fastcall **)(__int64, void **, unsigned int *))(*(_QWORD *)v15 + 40LL))(v15, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v4 = Size;
  }
  v8 = sub_18031DAC4(v4 + 12 + 2LL, a4);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 6) = 597942229;
    *(_WORD *)(v8 + 10) = Size;
    *(_WORD *)(v8 + 12) = 4;
    v10 = Src;
    if ( Src )
    {
      memcpy((void *)(v9 + 18), Src, Size);
      v10 = Src;
    }
    *a3 = v9;
    v7 = 0;
  }
  else
  {
    v10 = Src;
    v7 = -2147024882;
  }
  CoTaskMemFree(v10);
  return (unsigned int)v7;
}
