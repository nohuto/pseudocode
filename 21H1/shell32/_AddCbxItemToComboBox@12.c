/*
 * XREFs of _AddCbxItemToComboBox@12 @ 0x69CB2B09
 * Callers:
 *     _AddCbxItemToComboBoxCallback@16 @ 0x69CB2B7F (_AddCbxItemToComboBoxCallback@16.c)
 * Callees:
 *     <none>
 */

int __fastcall AddCbxItemToComboBox(HWND hWnd, _DWORD *a2, int *a3)
{
  int v3; // esi
  int v4; // eax
  WPARAM v6; // [esp-8h] [ebp-30h]
  LPARAM v7; // [esp+0h] [ebp-28h] BYREF
  int v8; // [esp+8h] [ebp-20h]
  _DWORD *v9; // [esp+Ch] [ebp-1Ch]
  int v10; // [esp+10h] [ebp-18h]
  int v11; // [esp+14h] [ebp-14h]
  int v12; // [esp+18h] [ebp-10h]
  int v13; // [esp+1Ch] [ebp-Ch]
  int v14; // [esp+20h] [ebp-8h]
  int v15; // [esp+24h] [ebp-4h]

  HIDWORD(v7) = *a2;
  v8 = a2[1];
  v9 = a2 + 2;
  v11 = a2[133];
  v12 = a2[134];
  v13 = a2[135];
  v14 = a2[136];
  v3 = 0;
  v15 = a2[139];
  HIDWORD(v6) = (char *)&v7 + 4;
  LODWORD(v6) = 0;
  v10 = 260;
  v4 = SendMessageW(hWnd, 0x40Bu, v6, v7);
  *a3 = v4;
  if ( v4 < 0 )
    return -2147467259;
  return v3;
}
