/*
 * XREFs of sub_18052B76C @ 0x18052B76C
 * Callers:
 *     sub_18052B9BC @ 0x18052B9BC (sub_18052B9BC.c)
 * Callees:
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1802CA1C8 @ 0x1802CA1C8 (sub_1802CA1C8.c)
 */

__int64 __fastcall sub_18052B76C(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx

  *(_DWORD *)(a1 + 12) = *(_DWORD *)a2;
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 )
  {
    v5 = sub_1800C69B8((LPVOID *)(a1 + 24), v4, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
    {
      v6 = *(_QWORD *)(a2 + 24);
      v5 = v6 ? sub_1800C69B8((LPVOID *)(a1 + 48), v6, 0xFFFFFFFFFFFFFFFFuLL) : 0;
      if ( v5 >= 0 )
      {
        v7 = *(_QWORD *)(a2 + 8);
        v5 = v7 ? sub_1800C69B8((LPVOID *)(a1 + 96), v7, 0xFFFFFFFFFFFFFFFFuLL) : 0;
        if ( v5 >= 0 )
        {
          v8 = *(_QWORD *)(a2 + 32);
          v5 = v8 ? sub_1800C69B8((LPVOID *)(a1 + 72), v8, 0xFFFFFFFFFFFFFFFFuLL) : 0;
          if ( v5 >= 0 )
          {
            v9 = *(_QWORD *)(a2 + 56);
            if ( v9 )
              v5 = sub_1800C69B8((LPVOID *)(a1 + 136), v9, 0xFFFFFFFFFFFFFFFFuLL);
            else
              v5 = 0;
            if ( v5 >= 0 )
            {
              v10 = *(_QWORD *)(a2 + 48);
              if ( v10 )
                sub_1802CA1C8((__int64 *)(a1 + 128), v10);
            }
            *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 40);
            *(_DWORD *)(a1 + 16) = 1;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
