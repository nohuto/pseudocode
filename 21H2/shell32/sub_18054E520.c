/*
 * XREFs of sub_18054E520 @ 0x18054E520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18054C270 @ 0x18054C270 (sub_18054C270.c)
 *     sub_18054C310 @ 0x18054C310 (sub_18054C310.c)
 *     sub_18054E780 @ 0x18054E780 (sub_18054E780.c)
 */

__int64 __fastcall sub_18054E520(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v4; // ebp
  int v7; // edi
  const ITEMIDLIST *v10; // rcx
  __int64 v11; // r9
  int v12; // ebx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  _WORD *v14; // [rsp+28h] [rbp-50h] BYREF
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  v7 = a2;
  if ( !a4 && a2 != 1 )
    return 2147500035LL;
  if ( a2 )
  {
    while ( !(unsigned int)sub_18054E780(*(_QWORD *)(a1 + 16), (unsigned int)(v7 + *(_DWORD *)(a1 + 24) - 1), &v14) )
    {
      v15 = 0LL;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 16) + 88LL) )
      {
        if ( (unsigned int)sub_180015DE8(v14) )
        {
          v12 = sub_18054C270(v11, (__int64)v10, &v15);
        }
        else
        {
          v12 = sub_18008A634(*(const ITEMIDLIST **)(v11 + 128), v10, (LPITEMIDLIST *)&pv);
          if ( v12 >= 0 )
          {
            v12 = sub_18054C310(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 88LL) + 144LL), (char *)pv, &v15);
            CoTaskMemFree(pv);
          }
        }
      }
      else
      {
        v12 = -2147418113;
      }
      ++*(_DWORD *)(a1 + 24);
      if ( v12 < 0 )
        return (unsigned int)v12;
      ++v4;
      *(_QWORD *)(a3 + 8) = v15;
      *(_WORD *)a3 = 9;
      a3 += 24LL;
      if ( !--v7 )
        break;
    }
  }
  if ( a4 )
    *a4 = v4;
  return v4 == 0;
}
