/*
 * XREFs of sub_18003BEA0 @ 0x18003BEA0
 * Callers:
 *     sub_18003ADA8 @ 0x18003ADA8 (sub_18003ADA8.c)
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_18003CF98 @ 0x18003CF98 (sub_18003CF98.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 */

__int64 __fastcall sub_18003BEA0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  _DWORD *v4; // rdi
  DWORD CurrentThreadId; // eax
  int v6; // eax
  DWORD v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  sub_18003CF98();
  result = sub_180089268(v2, sub_18006A9A0);
  v4 = *(_DWORD **)(result + 8);
  if ( *v4 > 5u )
  {
    result = sub_180088F14(*(_QWORD *)(result + 8), 0x400000000000LL);
    if ( (_BYTE)result )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = 0x1000000LL;
      v7 = CurrentThreadId;
      v6 = sub_18012174C(a1);
      result = sub_18003CD74(
                 (_DWORD)v4,
                 (unsigned int)&unk_180644B35,
                 (unsigned int)*(_QWORD *)(a1 + 48) + 8,
                 v6,
                 (__int64)&v8,
                 (__int64)&v7);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
    return sub_180089370(a1 + 8);
  return result;
}
