/*
 * XREFs of ?Intersect@Rect@Gdiplus@@SGHAAV12@ABV12@1@Z @ 0x69B1DE62
 * Callers:
 *     ?_DrawScannerLight@COperationStatusTileRateChart@@AAEXPAUHDC__@@HH@Z @ 0x69B2404C (-_DrawScannerLight@COperationStatusTileRateChart@@AAEXPAUHDC__@@HH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __userpurge Gdiplus::Rect::Intersect@<eax>(
        int *a1@<edx>,
        _DWORD *a2@<ecx>,
        struct Gdiplus::Rect *a3,
        const struct Gdiplus::Rect *a4,
        const struct Gdiplus::Rect *a5)
{
  int v5; // esi
  int v6; // edx
  int v7; // ecx
  int v8; // edi
  int v9; // esi
  int v10; // ecx
  int v13; // [esp+10h] [ebp-8h]

  v5 = *a1 + a1[2];
  v13 = *a1;
  if ( v5 >= *(_DWORD *)a3 + *((_DWORD *)a3 + 2) )
    v5 = *(_DWORD *)a3 + *((_DWORD *)a3 + 2);
  v6 = a1[1];
  v7 = v6 + a1[3];
  if ( v7 >= *((_DWORD *)a3 + 1) + *((_DWORD *)a3 + 3) )
    v7 = *((_DWORD *)a3 + 1) + *((_DWORD *)a3 + 3);
  v8 = v13;
  if ( v13 <= *(_DWORD *)a3 )
    v8 = *(_DWORD *)a3;
  if ( v6 <= *((_DWORD *)a3 + 1) )
    v6 = *((_DWORD *)a3 + 1);
  v9 = v5 - v8;
  v10 = v7 - v6;
  *a2 = v8;
  a2[2] = v9;
  a2[1] = v6;
  a2[3] = v10;
  return v9 > 0 && v10 > 0;
}
