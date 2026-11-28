/*
 * XREFs of sub_180565ED0 @ 0x180565ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053EE58 @ 0x18053EE58 (sub_18053EE58.c)
 *     sub_180566078 @ 0x180566078 (sub_180566078.c)
 *     sub_1805661D0 @ 0x1805661D0 (sub_1805661D0.c)
 *     sub_18056624C @ 0x18056624C (sub_18056624C.c)
 */

__int64 __fastcall sub_180565ED0(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d

  v5 = 1;
  v6 = a3 - 6;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( !v7 )
      return (unsigned int)sub_180566078(a1, a2, a4, a5);
    v8 = v7 - 1;
    if ( !v8 )
      return (unsigned int)sub_18053EE58(
                             *(IUnknown **)(a2 + 64),
                             *(const ITEMIDLIST **)(a2 + 56),
                             *(IUnknown **)(a1 + 40),
                             0);
    if ( v8 == 36 )
      return (unsigned int)sub_18056624C(a1, a2, a4, a5);
  }
  else
  {
    v5 = 0;
    if ( *(_DWORD *)(a2 + 32) == -1 && (*(_BYTE *)a5 & 2) != 0 && (unsigned int)sub_1805661D0(a1, *(_QWORD *)(a2 + 56)) )
      *(_DWORD *)(a5 + 8) |= 0x80u;
  }
  return v5;
}
