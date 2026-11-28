/*
 * XREFs of sub_1803BE388 @ 0x1803BE388
 * Callers:
 *     sub_1803BE3D4 @ 0x1803BE3D4 (sub_1803BE3D4.c)
 * Callees:
 *     <none>
 */

UINT_PTR __fastcall sub_1803BE388(__int64 a1)
{
  UINT v1; // r8d
  UINT_PTR v2; // rdx
  int v3; // eax

  if ( !*(_DWORD *)(a1 + 80) )
  {
    v3 = *(_DWORD *)(a1 + 48);
    if ( !v3 )
    {
      *(_DWORD *)(a1 + 52) = -2147023673;
      v2 = 2LL;
      v1 = 250;
      return SetTimer(*(HWND *)(a1 + 24), v2, v1, 0LL);
    }
    *(_DWORD *)(a1 + 48) = v3 - 1;
  }
  v1 = *(_DWORD *)(a1 + 44);
  v2 = 1LL;
  return SetTimer(*(HWND *)(a1 + 24), v2, v1, 0LL);
}
