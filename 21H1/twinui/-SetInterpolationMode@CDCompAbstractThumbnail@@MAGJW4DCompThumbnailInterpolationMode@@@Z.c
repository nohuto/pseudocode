/*
 * XREFs of ?SetInterpolationMode@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailInterpolationMode@@@Z @ 0x1022E5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CDCompAbstractThumbnail::SetInterpolationMode(int a1, int a2)
{
  int v2; // ecx

  v2 = 0;
  if ( *(_DWORD *)(a1 + 24) != a2 )
  {
    v2 = (*(int (__thiscall **)(int, int))(*(_DWORD *)(a1 - 12) + 20))(a1 - 12, a2);
    if ( v2 >= 0 )
      *(_DWORD *)(a1 + 24) = a2;
  }
  return v2 != -2147467263 ? v2 : 0;
}
