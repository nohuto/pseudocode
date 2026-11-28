/*
 * XREFs of ?QueryAbort@CImageData@@SGHPAX@Z @ 0x698A6AC0
 * Callers:
 *     ?Decode@CImageData@@UAGJKKK@Z @ 0x698A64B0 (-Decode@CImageData@@UAGJKKK@Z.c)
 *     ?FilterAccess@CDecodeStream@@AAEJXZ @ 0x698A6942 (-FilterAccess@CDecodeStream@@AAEJXZ.c)
 *     ?Draw@CImageData@@UAGJPAUHDC__@@PAUtagRECT@@1@Z @ 0x698A6C20 (-Draw@CImageData@@UAGJPAUHDC__@@PAUtagRECT@@1@Z.c)
 *     ?Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z @ 0x69AF6D60 (-Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CImageData::QueryAbort(_DWORD *a1)
{
  int v1; // ecx
  int v2; // ecx
  int v4; // eax

  v1 = a1[32];
  if ( !v1 )
    return 0;
  v4 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 12))(*(_DWORD *)(*(_DWORD *)v1 + 12), v1);
  v2 = 1;
  if ( v4 != 1 )
    return 0;
  return v2;
}
