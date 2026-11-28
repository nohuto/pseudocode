/*
 * XREFs of sub_1801F8360 @ 0x1801F8360
 * Callers:
 *     sub_1801FC900 @ 0x1801FC900 (sub_1801FC900.c)
 * Callees:
 *     sub_1801F7060 @ 0x1801F7060 (sub_1801F7060.c)
 *     sub_1801F7188 @ 0x1801F7188 (sub_1801F7188.c)
 *     sub_1801F737C @ 0x1801F737C (sub_1801F737C.c)
 *     sub_1801F8E3C @ 0x1801F8E3C (sub_1801F8E3C.c)
 *     sub_1801F8FB4 @ 0x1801F8FB4 (sub_1801F8FB4.c)
 *     sub_1801F9068 @ 0x1801F9068 (sub_1801F9068.c)
 *     sub_1801F90E0 @ 0x1801F90E0 (sub_1801F90E0.c)
 *     sub_1801FA340 @ 0x1801FA340 (sub_1801FA340.c)
 */

__int64 __fastcall sub_1801F8360(__int64 a1, WCHAR *a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx

  v5 = 0LL;
  if ( a3 == 78 )
  {
    switch ( *(_DWORD *)(a5 + 16) )
    {
      case 0xFFFFFF31:
        sub_1801F9068(a1);
        sub_1801F8E3C(a1);
        v5 = 1LL;
        PSPropertyBag_WriteDWORD(*(IPropertyBag **)(a1 + 688), L"CurrentExt", 1u);
        sub_1801FA340(a1, a2);
        break;
      case 0xFFFFFF37:
        sub_1801F90E0(a1);
        sub_1801F8FB4(a1, a2);
        break;
      case 0xFFFFFF38:
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 2LL);
        sub_1801F7188(a1, (HWND)a2);
        sub_1801F737C(a1, a2);
        sub_1801F7060(a1, (HWND)a2);
        return 1LL;
    }
  }
  return v5;
}
