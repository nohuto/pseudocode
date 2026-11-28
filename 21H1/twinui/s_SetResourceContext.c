/*
 * XREFs of s_SetResourceContext @ 0x103FF403
 * Callers:
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPBW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PBW4TILE_THEME_SELECTOR@@@Z @ 0x103FF07B (-AlignDefaultContextWithTileAttributes@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPBW4DEVICE_SCALE_.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _GetMRTScaleFromScaleFactor @ 0x103FF3D5 (_GetMRTScaleFromScaleFactor.c)
 */

int __fastcall s_SetResourceContext(int *a1, int a2, int *a3, _DWORD *a4, _DWORD *a5)
{
  int v5; // edi
  int result; // eax
  int v8; // esi
  int MRTScaleFromScaleFactor; // eax
  int v10; // [esp-4h] [ebp-10h]

  v5 = 0;
  result = 0;
  if ( !a2
    || (result = (*(int (__thiscall **)(_DWORD, int *, int))(*a1 + 44))(*(_DWORD *)(*a1 + 44), a1, a2), result >= 0) )
  {
    if ( a3 )
    {
      v8 = *a1;
      MRTScaleFromScaleFactor = GetMRTScaleFromScaleFactor(*a3, a4);
      result = (*(int (__thiscall **)(_DWORD, int *, int))(v8 + 60))(*(_DWORD *)(v8 + 60), a1, MRTScaleFromScaleFactor);
    }
    if ( result >= 0 && a5 )
    {
      if ( *a5 )
      {
        if ( *a5 == 1 )
        {
          v10 = 2;
          goto LABEL_12;
        }
        if ( *a5 == 2 )
        {
          v10 = 3;
LABEL_12:
          v5 = v10;
        }
      }
      return (*(int (__thiscall **)(_DWORD, int *, int))(*a1 + 64))(*(_DWORD *)(*a1 + 64), a1, v5);
    }
  }
  return result;
}
