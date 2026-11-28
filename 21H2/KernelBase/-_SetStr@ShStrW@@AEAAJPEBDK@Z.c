/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800FA670
 * Callers:
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800E7EEC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800E86D0 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800E88F0 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800E8B30 (UrlCompareA.c)
 *     UrlCreateFromPathA @ 0x1800E8E50 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800E8FB0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800E9540 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800E96B0 (UrlIsA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x180016D90 (MultiByteToWideChar.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180021914 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     lstrlenA @ 0x180032670 (lstrlenA.c)
 */

__int64 __fastcall ShStrW::_SetStr(ShStrW *this, LPCCH lpMultiByteStr)
{
  int v4; // ebx
  int v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ecx

  v4 = 1;
  if ( lpMultiByteStr )
  {
    v5 = lstrlenA(lpMultiByteStr);
    v4 = ShStrW::SetSize(this, v5 + 1);
    if ( v4 >= 0 )
    {
      v6 = MultiByteToWideChar(0, 0, lpMultiByteStr, v5, *((LPWSTR *)this + 17), *((_DWORD *)this + 36));
      v7 = *((_DWORD *)this + 36);
      if ( v6 >= v7 )
        v6 = v7 - 1;
      *(_WORD *)(*((_QWORD *)this + 17) + 2LL * v6) = 0;
    }
  }
  return (unsigned int)v4;
}
