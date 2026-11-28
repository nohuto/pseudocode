/*
 * XREFs of sub_180501D08 @ 0x180501D08
 * Callers:
 *     sub_180504B8C @ 0x180504B8C (sub_180504B8C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     sub_180503654 @ 0x180503654 (sub_180503654.c)
 */

BOOL __fastcall sub_180501D08(__int64 a1, int a2, int a3, tagRECT *a4)
{
  const RECT *v6; // r14
  HRGN RectRgnIndirect; // rax
  HRGN v8; // rdi
  DWORD RegionData; // ebp
  _RGNDATA *v10; // rax
  const RECT *v11; // rsi
  int right; // eax
  const RECT *v13; // rsi
  __int64 v14; // rbp
  tagRECT rcDst; // [rsp+20h] [rbp-48h] BYREF

  if ( *(_QWORD *)(a1 + 24) && a2 != -1 && a3 != -1 && (a2 != *(_DWORD *)a1 || a3 != *(_DWORD *)(a1 + 4)) )
  {
    *(_DWORD *)a1 = a2;
    v6 = (const RECT *)(a1 + 8);
    *(_DWORD *)(a1 + 4) = a3;
    *(_DWORD *)(a1 + 8) = GetSystemMetrics(76);
    *(_DWORD *)(a1 + 12) = GetSystemMetrics(77);
    *(_DWORD *)(a1 + 16) = v6->left + GetSystemMetrics(78);
    *(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 12) + GetSystemMetrics(79);
    RectRgnIndirect = CreateRectRgnIndirect(v6);
    v8 = RectRgnIndirect;
    if ( RectRgnIndirect )
    {
      if ( CombineRgn(RectRgnIndirect, RectRgnIndirect, *(HRGN *)(a1 + 24), 4) )
      {
        RegionData = GetRegionData(v8, 0, 0LL);
        v10 = (_RGNDATA *)sub_180114E20(RegionData);
        v11 = (const RECT *)v10;
        if ( v10 )
        {
          if ( GetRegionData(v8, RegionData, v10) == RegionData )
          {
            right = v11->right;
            v13 = v11 + 2;
            if ( right > 0 )
            {
              v14 = (unsigned int)right;
              do
              {
                if ( IntersectRect(&rcDst, v6, v13) )
                  sub_180503654(a1, &rcDst);
                ++v13;
                --v14;
              }
              while ( v14 );
            }
          }
        }
      }
      DeleteObject(v8);
    }
  }
  return CopyRect(a4, (const RECT *)(a1 + 8));
}
