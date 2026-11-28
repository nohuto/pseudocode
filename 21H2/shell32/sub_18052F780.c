/*
 * XREFs of sub_18052F780 @ 0x18052F780
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B51A8 @ 0x1800B51A8 (sub_1800B51A8.c)
 *     sub_18052F1EC @ 0x18052F1EC (sub_18052F1EC.c)
 */

__int64 __fastcall sub_18052F780(__int64 a1, SHSTOCKICONID a2, int a3)
{
  HDC CompatibleDC; // rax
  HDC v6; // rbx
  HGDIOBJ v7; // rsi
  HGDIOBJ v8; // r14
  HGDIOBJ h; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  if ( a3 )
  {
    v11 = 0x10000000100LL;
    CompatibleDC = CreateCompatibleDC(0LL);
    v6 = CompatibleDC;
    if ( CompatibleDC )
    {
      if ( (int)sub_1800B51A8(CompatibleDC, (LONG *)&v11, 0LL, (HBITMAP *)&h) >= 0 )
      {
        v7 = h;
        v8 = SelectObject(v6, h);
        if ( (int)sub_18052F1EC(a2, &pszStart, (__int64)v6, v11) < 0 )
          DeleteObject(v7);
        else
          *(_QWORD *)(a1 + 112) = v7;
        SelectObject(v6, v8);
      }
      DeleteDC(v6);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 80) = a2;
  }
  return 0LL;
}
