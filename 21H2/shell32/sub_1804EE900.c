/*
 * XREFs of sub_1804EE900 @ 0x1804EE900
 * Callers:
 *     sub_18015EF60 @ 0x18015EF60 (sub_18015EF60.c)
 *     sub_18015EF70 @ 0x18015EF70 (sub_18015EF70.c)
 *     sub_1804EE6C0 @ 0x1804EE6C0 (sub_1804EE6C0.c)
 *     sub_1804EE8B0 @ 0x1804EE8B0 (sub_1804EE8B0.c)
 *     sub_1804EE930 @ 0x1804EE930 (sub_1804EE930.c)
 * Callees:
 *     sub_1804EE62C @ 0x1804EE62C (sub_1804EE62C.c)
 */

__int64 __fastcall sub_1804EE900(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_1804EE62C((__int64 *)a1, 1);
  return v1;
}
