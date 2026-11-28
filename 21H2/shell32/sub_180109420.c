/*
 * XREFs of sub_180109420 @ 0x180109420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801094CC @ 0x1801094CC (sub_1801094CC.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 */

__int64 __fastcall sub_180109420(__int64 a1, __int64 a2)
{
  LPVOID *v2; // rbx
  int v5; // eax
  unsigned int v6; // esi
  int v7; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (LPVOID *)(a1 + 1440);
  sub_180055200(a1 + 1440);
  if ( a2 )
  {
    v5 = sub_1800C69B8(v2, a2, 0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_1800D1940((int)retaddr, 721, (int)"shell\\shell32\\autocomp.cpp", v5);
      return v6;
    }
    v7 = sub_18010F894(v2, L"::ComboBox");
    if ( v7 >= 0 )
      goto LABEL_4;
    v9 = 722;
  }
  else
  {
    v7 = sub_1800C69B8(v2, (__int64)L"AddressComposited::ComboBox", 0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
LABEL_4:
      v7 = sub_1801094CC(a1 - 8);
      if ( v7 >= 0 )
      {
        *(_BYTE *)(a1 + 1385) = 1;
        return 0LL;
      }
      v9 = 728;
      goto LABEL_11;
    }
    v9 = 726;
  }
LABEL_11:
  sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\autocomp.cpp", v7);
  return (unsigned int)v7;
}
