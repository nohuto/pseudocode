/*
 * XREFs of sub_18041E940 @ 0x18041E940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18041F4B8 @ 0x18041F4B8 (sub_18041F4B8.c)
 *     sub_18042008C @ 0x18042008C (sub_18042008C.c)
 */

__int64 __fastcall sub_18041E940(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  char v6; // [rsp+28h] [rbp-20h]

  v3 = 0;
  if ( (((unsigned int)sub_18041F4B8(a1, a2, a2) + 1) & 0xFFFFFFF7) == 0 )
  {
    v6 = 0;
    return (unsigned int)sub_18042008C(v4, a2, 8LL, 0LL, 0, v6, 0);
  }
  return v3;
}
