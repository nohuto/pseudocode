/*
 * XREFs of ?_GetDisplayValueForValue@CMVPEditControl@@AAEJPBGGPAPAG@Z @ 0x69B3BB11
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UAGJPBG@Z @ 0x69B39DD0 (-OnItemPreview@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z @ 0x69B3A0B0 (-OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AAEJPBGKG@Z @ 0x69B3C2D7 (-_InsertValue@CMVPEditControl@@AAEJPBGKG@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AAEJPAUIAggregateMultipleValues@@@Z @ 0x69B3C4B5 (-_LoadControl@CMVPEditControl@@AAEJPAUIAggregateMultipleValues@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __thiscall CMVPEditControl::_GetDisplayValueForValue(
        CMVPEditControl *this,
        LPCWSTR lpString,
        unsigned __int16 a3,
        unsigned __int16 **a4)
{
  int v5; // ebx
  int v6; // ecx
  int v7; // edi
  unsigned int v8; // esi
  unsigned __int16 *v9; // esi
  signed int v11; // [esp-Ch] [ebp-20h]
  char *v12; // [esp+Ch] [ebp-8h] BYREF
  CMVPEditControl *v13; // [esp+10h] [ebp-4h]

  *a4 = 0;
  v13 = this;
  v5 = 1;
  v7 = lstrlenW(lpString);
  if ( v7 )
  {
    v8 = v7 + *((_DWORD *)this + 64) + 1;
    v5 = _AllocStringWorker<CTCoAllocPolicy>(lpString, v8, v6, &v12);
    if ( v5 >= 0 )
    {
      v11 = v8 - v7;
      v9 = (unsigned __int16 *)v12;
      StringCchPrintfW((va_list)v7, (unsigned __int16 *)&v12[2 * v7], v11, *((const unsigned __int16 **)v13 + 63), a3);
      *a4 = v9;
    }
  }
  return v5;
}
