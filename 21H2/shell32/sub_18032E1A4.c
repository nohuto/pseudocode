/*
 * XREFs of sub_18032E1A4 @ 0x18032E1A4
 * Callers:
 *     sub_180325420 @ 0x180325420 (sub_180325420.c)
 *     sub_1803361F8 @ 0x1803361F8 (sub_1803361F8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_18032BEE0 @ 0x18032BEE0 (sub_18032BEE0.c)
 *     sub_180338C44 @ 0x180338C44 (sub_180338C44.c)
 *     sub_180338C80 @ 0x180338C80 (sub_180338C80.c)
 *     sub_18033BA08 @ 0x18033BA08 (sub_18033BA08.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18032E1A4(__int64 a1, int a2)
{
  bool v3; // di
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2 == 1;
  if ( *(_BYTE *)(a1 + 544) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 360) + 56LL))(
               *(_QWORD *)(a1 + 360),
               a1 + 24);
  }
  else
  {
    v5 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
    if ( !sub_1803267CC((__int64)&v5, (unsigned int)(1 - a2), 7 - (a2 != 1)) )
    {
      if ( *(_DWORD *)(a1 + 208) == 2 )
        *(_QWORD *)(a1 + 376) = sub_18033BA08(0LL, 4LL);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 48LL))(*(_QWORD *)(a1 + 360));
      sub_180338C80(a1, 1LL);
      if ( *(_DWORD *)(a1 + 216) == 10 )
        sub_180338C44(a1, 4LL);
    }
    *(_BYTE *)(a1 + 544) = 1;
    result = sub_18032BEE0((volatile signed __int32 *)a1);
  }
  *(_BYTE *)(a1 + 537) = v3;
  return result;
}
