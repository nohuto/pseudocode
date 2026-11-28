/*
 * XREFs of sub_18056EA50 @ 0x18056EA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180569C30 @ 0x180569C30 (sub_180569C30.c)
 */

__int64 __fastcall sub_18056EA50(__int64 a1, int *a2)
{
  int v2; // ebp
  int v4; // ecx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  __int64 result; // rax

  v2 = *a2;
  v4 = *(_DWORD *)(a1 + 168);
  if ( v4 > 1 )
    v2 /= v4;
  sub_180569C30(a1, a2);
  v6 = *a2;
  if ( *a2 <= v2 )
    v6 = v2;
  v7 = SendMessageW(*(HWND *)(a1 - 136), 0x428u, 0LL, 0LL);
  *(_DWORD *)(a1 + 168) = v7;
  if ( v7 > 1 )
    v8 = *a2 / v7;
  else
    v8 = v6;
  *(_DWORD *)(a1 - 32) = v8;
  *a2 = v6;
  result = *(_DWORD *)(a1 + 120) & 0x10008;
  if ( (_DWORD)result == 65544 )
    a2[1] = 0;
  return result;
}
