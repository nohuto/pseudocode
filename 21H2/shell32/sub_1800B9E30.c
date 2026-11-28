/*
 * XREFs of sub_1800B9E30 @ 0x1800B9E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_18007CE6C @ 0x18007CE6C (sub_18007CE6C.c)
 *     sub_1800B9C80 @ 0x1800B9C80 (sub_1800B9C80.c)
 *     sub_1800B9EF8 @ 0x1800B9EF8 (sub_1800B9EF8.c)
 *     sub_1800B9F50 @ 0x1800B9F50 (sub_1800B9F50.c)
 */

__int64 __fastcall sub_1800B9E30(
        __int64 a1,
        int a2,
        int a3,
        IUnknown *a4,
        __int64 a5,
        unsigned __int16 *a6,
        IUnknown *punk,
        __int64 a8)
{
  int v9; // ebx

  *(_DWORD *)(a1 + 48) = a2;
  *(_QWORD *)(a1 + 64) = a8;
  *(_DWORD *)(a1 + 52) = a3;
  IUnknown_Set((IUnknown **)(a1 + 40), a4);
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  v9 = sub_1800B9F50(a1 + 8, a5);
  if ( v9 >= 0 )
  {
    if ( a6 )
      v9 = sub_18004BD04(a6, (__int64 *)(a1 + 32));
    else
      v9 = 0;
    if ( v9 >= 0 )
    {
      v9 = sub_1800B9C80(a1 - 16);
      if ( v9 >= 0 )
      {
        v9 = sub_1800B9EF8(a1 - 16);
        if ( v9 >= 0 && (*(_BYTE *)(a1 + 52) & 2) != 0 )
          sub_18007CE6C(a1 - 16, 0);
      }
    }
  }
  return (unsigned int)v9;
}
