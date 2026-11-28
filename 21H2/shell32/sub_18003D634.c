/*
 * XREFs of sub_18003D634 @ 0x18003D634
 * Callers:
 *     sub_18003D430 @ 0x18003D430 (sub_18003D430.c)
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_18003D6EC @ 0x18003D6EC (sub_18003D6EC.c)
 *     sub_18003D778 @ 0x18003D778 (sub_18003D778.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 */

int __fastcall sub_18003D634(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v8; // rax
  int v10; // [rsp+60h] [rbp+8h] BYREF
  DWORD v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  sub_18003D6EC();
  v5 = sub_18003D778(v4, sub_18027BDA0);
  v6 = *(_DWORD **)(v5 + 8);
  if ( *v6 > 5u )
  {
    LODWORD(v5) = sub_180088F14(*(_QWORD *)(v5 + 8), 0x200000000000LL);
    if ( (_BYTE)v5 )
    {
      v10 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v12 = 0LL;
      v11 = CurrentThreadId;
      v8 = (const GUID *)sub_18012174C(a1);
      LODWORD(v5) = sub_18003CE4C(
                      (__int64)v6,
                      byte_180643F81,
                      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                      v8,
                      (__int64)&v12,
                      (__int64)&v11,
                      (__int64)&v10);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
    LODWORD(v5) = sub_180089370(a1 + 8);
  return v5;
}
