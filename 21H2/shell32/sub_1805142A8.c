/*
 * XREFs of sub_1805142A8 @ 0x1805142A8
 * Callers:
 *     sub_180513860 @ 0x180513860 (sub_180513860.c)
 *     sub_18051BD30 @ 0x18051BD30 (sub_18051BD30.c)
 *     sub_18051ED30 @ 0x18051ED30 (sub_18051ED30.c)
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_180514BEC @ 0x180514BEC (sub_180514BEC.c)
 *     sub_180514EC4 @ 0x180514EC4 (sub_180514EC4.c)
 */

void __fastcall sub_1805142A8(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v8; // rax
  int v9; // [rsp+60h] [rbp+8h] BYREF
  DWORD v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  sub_180514EC4();
  v5 = sub_180514BEC(v4, sub_180513240);
  v6 = *(_DWORD **)(v5 + 8);
  if ( *v6 > 5u && sub_180088F14(*(_QWORD *)(v5 + 8), 0x200000000000LL) )
  {
    v9 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    v10 = CurrentThreadId;
    v8 = (const GUID *)sub_18012174C(a1);
    sub_18003CE4C(
      (__int64)v6,
      byte_180646719,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v8,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
