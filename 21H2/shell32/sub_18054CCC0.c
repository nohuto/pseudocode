/*
 * XREFs of sub_18054CCC0 @ 0x18054CCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18054C0C0 @ 0x18054C0C0 (sub_18054C0C0.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 */

__int64 __fastcall sub_18054CCC0(__int64 a1, __int64 a2, void **a3)
{
  __int16 v6; // ax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // xmm1_8
  int v10; // ebp
  UINT MenuItemID; // eax

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( !*(_DWORD *)(a1 + 16) )
  {
    v6 = *(_WORD *)a2;
    v7 = 0;
    if ( *(_WORD *)a2 == 16396 )
    {
      v8 = *(_QWORD *)(a2 + 8);
      v6 = 16396;
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 16);
        *(_OWORD *)a2 = *(_OWORD *)v8;
        *(_QWORD *)(a2 + 16) = v9;
        v6 = *(_WORD *)a2;
      }
    }
    if ( v6 == 2 )
    {
      *(_DWORD *)(a2 + 8) = *(__int16 *)(a2 + 8);
    }
    else if ( v6 != 3 )
    {
      v7 = -2147467263;
LABEL_14:
      if ( *a3 && *(_DWORD *)(a1 + 16) )
      {
        return (unsigned int)sub_180551F0C(a3);
      }
      else if ( v7 != -2147467263 )
      {
        return 0;
      }
      return v7;
    }
    v10 = *(_DWORD *)(a2 + 8);
    if ( v10 >= 0 && v10 <= GetMenuItemCount(*(HMENU *)(a1 + 88)) )
    {
      MenuItemID = GetMenuItemID(*(HMENU *)(a1 + 88), v10);
      sub_18054C0C0(a1, MenuItemID, a3);
    }
    goto LABEL_14;
  }
  return (unsigned int)-2147024891;
}
