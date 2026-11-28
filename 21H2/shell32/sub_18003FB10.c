/*
 * XREFs of sub_18003FB10 @ 0x18003FB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003FBB0 @ 0x18003FBB0 (sub_18003FBB0.c)
 *     sub_18003FCD0 @ 0x18003FCD0 (sub_18003FCD0.c)
 */

__int64 __fastcall sub_18003FB10(int a1, int a2, unsigned int a3, int a4, int *a5)
{
  unsigned int v5; // r8d
  unsigned int v8; // edi
  int v9; // ecx
  unsigned int v10; // ebx
  _DWORD v12[2]; // [rsp+30h] [rbp-18h] BYREF
  _DWORD v13[4]; // [rsp+38h] [rbp-10h] BYREF

  v5 = a3 >> 2;
  v8 = v5 - 1;
  if ( (v5 & 1) == 0 )
    v8 = v5;
  v10 = 0;
  if ( (unsigned __int8)sub_18003FBB0(a1, a2, v8, a4, (__int64)v13)
    && (unsigned __int8)sub_18003FCD0(v9, a2, v8, a4, (__int64)v12) )
  {
    *a5 = v13[0] ^ v12[0];
    a5[1] = v13[1] ^ v12[1];
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v10;
}
