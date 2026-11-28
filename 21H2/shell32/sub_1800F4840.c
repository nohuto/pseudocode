/*
 * XREFs of sub_1800F4840 @ 0x1800F4840
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     sub_1800F5668 @ 0x1800F5668 (sub_1800F5668.c)
 *     sub_180100260 @ 0x180100260 (sub_180100260.c)
 */

__int64 __fastcall sub_1800F4840(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v4; // rdx
  _QWORD *v5; // rax
  unsigned int v6; // ebx
  LPVOID v7; // rax
  void *v8; // rdi

  if ( !(unsigned int)sub_1800F5668(*(_QWORD *)(a1 + 72)) || sub_180092F10(*(unsigned __int16 **)(a1 + 72), v4, 0) )
  {
    v5 = *(_QWORD **)(a1 + 80);
    if ( v5 || (v6 = -2147024882, v5 = sub_180049F60(1), (*(_QWORD *)(a1 + 80) = v5) != 0LL) )
    {
      v6 = 0;
      if ( (unsigned int)sub_180100260((_DWORD)v5, (_DWORD)a2, 0, (unsigned int)sub_18010E9D0, 0LL, 0) == -1 )
      {
        v6 = -2147024882;
        v7 = SHELL32_20(a2);
        v8 = v7;
        if ( v7 )
        {
          if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 80), 0x7FFFFFFF, (__int64)v7) == -1 )
            CoTaskMemFree(v8);
          else
            return 0;
        }
      }
    }
  }
  else
  {
    return 1;
  }
  return v6;
}
