/*
 * XREFs of sub_1805641E0 @ 0x1805641E0
 * Callers:
 *     sub_180571CE0 @ 0x180571CE0 (sub_180571CE0.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AD268 @ 0x1804AD268 (sub_1804AD268.c)
 *     sub_18056073C @ 0x18056073C (sub_18056073C.c)
 *     sub_180562F7C @ 0x180562F7C (sub_180562F7C.c)
 */

__int64 __fastcall sub_1805641E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  result = sub_180562F7C(a1, a2, 0LL, (int *)&v7, 0LL);
  if ( (int)result >= 0 )
  {
    sub_1804AD268(*(LPVOID **)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 8LL) + 8LL * (int)v7), 1);
    sub_180047A80(*(_QWORD *)(a1 + 280), v7);
    v4 = *(_QWORD *)a1;
    v5 = v7;
    ++*(_DWORD *)(a1 + 372);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(v4 + 416))(a1, v5);
    result = sub_18056073C(a1, v6);
    *(_DWORD *)(a1 + 368) |= 0x100000u;
  }
  return result;
}
