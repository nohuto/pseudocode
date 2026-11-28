/*
 * XREFs of sub_18004B2F4 @ 0x18004B2F4
 * Callers:
 *     sub_18004B060 @ 0x18004B060 (sub_18004B060.c)
 * Callees:
 *     sub_18004B360 @ 0x18004B360 (sub_18004B360.c)
 *     sub_18031E898 @ 0x18031E898 (sub_18031E898.c)
 */

__int64 __fastcall sub_18004B2F4(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  int v8; // eax

  if ( *(_QWORD *)(a2 + 16) >= 0x10000uLL )
  {
    v6 = *(_QWORD *)(a2 + 64);
    if ( v6 )
    {
      v8 = sub_18031E898(a1, *(_QWORD *)(a2 + 64));
      *a3 = v8;
      if ( v8 == -1 )
        v6 = 0LL;
    }
  }
  else
  {
    *a3 = *(unsigned __int16 *)(a2 + 16);
    v5 = sub_18004B360();
    v6 = v5;
    if ( v5 )
      *(_QWORD *)(a2 + 64) = v5;
  }
  return v6 == 0 ? 0x80070483 : 0;
}
