/*
 * XREFs of ?EnumObjects@CMergedFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B63220
 * Callers:
 *     ?EnumObjects@CMergedFolder@@W7AGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x699AE0E0 (-EnumObjects@CMergedFolder@@W7AGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?EnumObjects@CCDBurnFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B5E510 (-EnumObjects@CCDBurnFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?CMergedFldrEnum_CreateInstance@@YGJPAVCMergedFolder@@KPAPAUIEnumIDList@@@Z @ 0x69B629ED (-CMergedFldrEnum_CreateInstance@@YGJPAVCMergedFolder@@KPAPAUIEnumIDList@@@Z.c)
 *     ?_FreeObjects@CMergedFolder@@AAEXXZ @ 0x69B66B05 (-_FreeObjects@CMergedFolder@@AAEXXZ.c)
 */

HRESULT __stdcall CMergedFolder::EnumObjects(CMergedFolder *this, HWND a2, unsigned int a3, struct IEnumIDList **ppv)
{
  HRESULT result; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  struct IEnumIDList **v6; // [esp+4h] [ebp-4h]

  result = -2147467259;
  *ppv = 0;
  if ( *((_DWORD *)this + 12) )
  {
    CMergedFolder::_FreeObjects(this);
    return CMergedFldrEnum_CreateInstance(a3, this, (void **)ppv, v5, v6);
  }
  return result;
}
