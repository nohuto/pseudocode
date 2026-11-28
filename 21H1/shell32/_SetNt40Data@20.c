/*
 * XREFs of _SetNt40Data@20 @ 0x69A13D30
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 */

int __stdcall SetNt40Data(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // ecx
  size_t v7; // [esp+0h] [ebp-Ch]
  size_t v8; // [esp+0h] [ebp-Ch]
  size_t v9; // [esp+0h] [ebp-Ch]
  size_t v10; // [esp+0h] [ebp-Ch]
  size_t v11; // [esp+0h] [ebp-Ch]
  size_t v12; // [esp+0h] [ebp-Ch]
  size_t v13; // [esp+0h] [ebp-Ch]
  size_t v14; // [esp+0h] [ebp-Ch]
  size_t v15; // [esp+0h] [ebp-Ch]
  size_t v16; // [esp+0h] [ebp-Ch]
  size_t v17; // [esp+0h] [ebp-Ch]
  size_t v18; // [esp+0h] [ebp-Ch]
  size_t v19; // [esp+0h] [ebp-Ch]
  size_t v20; // [esp+0h] [ebp-Ch]
  const char *v21; // [esp+8h] [ebp-4h]
  STRSAFE_LPCWSTR v22; // [esp+8h] [ebp-4h]
  STRSAFE_LPCSTR v23; // [esp+8h] [ebp-4h]
  STRSAFE_LPCWSTR v24; // [esp+8h] [ebp-4h]
  STRSAFE_LPCSTR v25; // [esp+8h] [ebp-4h]
  STRSAFE_LPCWSTR v26; // [esp+8h] [ebp-4h]
  STRSAFE_LPCSTR v27; // [esp+8h] [ebp-4h]
  STRSAFE_LPCWSTR v28; // [esp+8h] [ebp-4h]
  STRSAFE_LPCSTR v29; // [esp+8h] [ebp-4h]
  STRSAFE_LPCWSTR v30; // [esp+8h] [ebp-4h]
  STRSAFE_LPCSTR v31; // [esp+8h] [ebp-4h]
  STRSAFE_LPCWSTR v32; // [esp+8h] [ebp-4h]
  STRSAFE_LPCSTR v33; // [esp+8h] [ebp-4h]
  STRSAFE_LPCWSTR v34; // [esp+8h] [ebp-4h]

  **(_DWORD **)(a2 + 12) = *(_DWORD *)a3;
  StringCchCopyA((STRSAFE_LPSTR)(a3 + 260), v7, v21);
  StringCchCopyW((STRSAFE_LPWSTR)(a3 + 4), v8, v22);
  StringCchCopyA((STRSAFE_LPSTR)(a3 + 548), v9, v23);
  StringCchCopyW((STRSAFE_LPWSTR)(a3 + 388), v10, v24);
  StringCchCopyA((STRSAFE_LPSTR)(a3 + 788), v11, v25);
  StringCchCopyW((STRSAFE_LPWSTR)(a3 + 628), v12, v26);
  StringCchCopyA((STRSAFE_LPSTR)(a3 + 928), v13, v27);
  StringCchCopyW((STRSAFE_LPWSTR)(a3 + 868), v14, v28);
  StringCchCopyA((STRSAFE_LPSTR)(a3 + 1118), v15, v29);
  StringCchCopyW((STRSAFE_LPWSTR)(a3 + 958), v16, v30);
  StringCchCopyA((STRSAFE_LPSTR)(a3 + 1326), v17, v31);
  StringCchCopyW((STRSAFE_LPWSTR)(a3 + 1198), v18, v32);
  StringCchCopyA((STRSAFE_LPSTR)(a3 + 1550), v19, v33);
  StringCchCopyW((STRSAFE_LPWSTR)(a3 + 1390), v20, v34);
  *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1630) = *(_DWORD *)(a3 + 1630);
  *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1634) = *(_DWORD *)(a3 + 1634);
  *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1638) = *(_DWORD *)(a3 + 1638);
  *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1642) = *(_DWORD *)(a3 + 1642);
  *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1646) = *(_DWORD *)(a3 + 1646);
  *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1650) = *(_DWORD *)(a3 + 1650);
  v5 = *(_DWORD *)(a2 + 12);
  *(_DWORD *)(v5 + 1654) = *(_DWORD *)(a3 + 1654);
  *(_DWORD *)(v5 + 1658) = *(_DWORD *)(a3 + 1658);
  *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1662) = *(_DWORD *)(a3 + 1662);
  *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1666) = *(_DWORD *)(a3 + 1666);
  *(_DWORD *)(*(_DWORD *)(a2 + 12) + 1670) = *(_DWORD *)(a3 + 1670);
  *(_DWORD *)(a1 + 16) |= 1u;
  return 1674;
}
