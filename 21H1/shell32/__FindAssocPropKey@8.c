/*
 * XREFs of __FindAssocPropKey@8 @ 0x69961549
 * Callers:
 *     _AssocGetPropListForExt@16 @ 0x698E6330 (_AssocGetPropListForExt@16.c)
 *     _AssocGetDetailsOfPropKeyEx@16 @ 0x699770A2 (_AssocGetDetailsOfPropKeyEx@16.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __fastcall _FindAssocPropKey(int a1, _DWORD *a2)
{
  int v2; // ebx
  int v3; // edi
  unsigned int v4; // esi
  int v6; // eax
  const struct _GUID *v7; // [esp+0h] [ebp-14h]
  const struct _GUID *v8; // [esp+4h] [ebp-10h]
  int v10; // [esp+10h] [ebp-4h]

  v10 = a1;
  v2 = 0;
  *a2 = 0;
  v3 = -2147467259;
  v4 = 0;
  do
  {
    if ( v4 >= 0x140 )
      break;
    if ( *(_DWORD *)(a1 + 16) == (*(PROPERTYKEY **)((char *)&off_6981EF60 + v4))->pid )
    {
      v6 = IsEqualGUID(v7, v8);
      a1 = v10;
      if ( v6 )
      {
        v3 = 0;
        *a2 = v2;
      }
    }
    ++v2;
    v4 += 16;
  }
  while ( v3 < 0 );
  return v3;
}
