/*
 * XREFs of sub_180322130 @ 0x180322130
 * Callers:
 *     sub_180321D40 @ 0x180321D40 (sub_180321D40.c)
 * Callees:
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     sub_1803222D4 @ 0x1803222D4 (sub_1803222D4.c)
 */

__int64 __fastcall sub_180322130(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // r8d
  BOOL v6; // edi
  char v7[4]; // [rsp+30h] [rbp-18h]
  char v8[4]; // [rsp+30h] [rbp-18h]
  char v9[4]; // [rsp+30h] [rbp-18h]

  SHGetSetSettings((LPSHELLSTATEA)a2, *(_DWORD *)(a1 + 80), 0);
  result = sub_1803222D4(a1, a2);
  v6 = result == 0;
  switch ( *(_DWORD *)(a1 + 80) )
  {
    case 1:
      *(_DWORD *)v9 = 0;
      sub_18007BE88(12514, 0, v5, v6, 0LL, *(IUnknown **)(a1 + 8), *(_DWORD *)v9);
      result = v6 | *(_DWORD *)a2 & 0xFFFFFFFE;
      *(_DWORD *)a2 = result;
      break;
    case 2:
      *(_DWORD *)v8 = 0;
      sub_18007BE88(12513, 0, v5, v6, 0LL, *(IUnknown **)(a1 + 8), *(_DWORD *)v8);
      result = (unsigned int)(2 * v6);
      *(_DWORD *)a2 = result | *(_DWORD *)a2 & 0xFFFFFFFD;
      break;
    case 0x800000:
      *(_DWORD *)v7 = 0;
      sub_18007BE88(12516, 0, v5, v6, 0LL, *(IUnknown **)(a1 + 8), *(_DWORD *)v7);
      *(_DWORD *)(a2 + 28) &= ~8u;
      result = (unsigned int)(8 * v6);
      *(_DWORD *)(a2 + 28) |= result;
      break;
  }
  return result;
}
