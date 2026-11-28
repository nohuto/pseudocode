/*
 * XREFs of sub_180435A34 @ 0x180435A34
 * Callers:
 *     sub_180435CD4 @ 0x180435CD4 (sub_180435CD4.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 * Callees:
 *     sub_1802EE944 @ 0x1802EE944 (sub_1802EE944.c)
 */

__int64 __fastcall sub_180435A34(__int64 a1)
{
  int v1; // edi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 216) == 2 && !*(_BYTE *)(a1 + 344) )
  {
    if ( !*(_QWORD *)(a1 + 232) )
      sub_1802EE944(*(ITEMIDLIST **)(a1 + 224), 1, 0xFFFFFFFF, (_QWORD *)(a1 + 232));
    v1 = sub_1802EE944(*(ITEMIDLIST **)(a1 + 224), *(_BYTE *)(a1 + 345), *(_DWORD *)(a1 + 348), &v4);
    if ( v1 >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 224));
      *(_QWORD *)(a1 + 224) = v4;
      *(_BYTE *)(a1 + 344) = 1;
    }
  }
  return (unsigned int)v1;
}
