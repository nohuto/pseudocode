/*
 * XREFs of ?_UpdateSnapshots@CMVPEditControl@@AAEJXZ @ 0x69B3EA22
 * Callers:
 *     ?_DetectUserChanges@CMVPEditControl@@AAEJXZ @ 0x69B3ADF5 (-_DetectUserChanges@CMVPEditControl@@AAEJXZ.c)
 *     ?_LoadControl@CMVPEditControl@@AAEJPAUIAggregateMultipleValues@@@Z @ 0x69B3C4B5 (-_LoadControl@CMVPEditControl@@AAEJPAUIAggregateMultipleValues@@@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DC8C (-_ProtectUndoRedoMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_UpdateOnUpdate@CMVPEditControl@@AAEJXZ @ 0x69B3E90A (-_UpdateOnUpdate@CMVPEditControl@@AAEJXZ.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A (-_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 */

int __thiscall CMVPEditControl::_UpdateSnapshots(CMVPEditControl *this)
{
  LPWSTR *v2; // ebx
  int v3; // edi
  int result; // eax
  int v5; // [esp+Ch] [ebp-4h]

  v2 = (LPWSTR *)((char *)this + 384);
  CoTaskMemFree(*((LPVOID *)this + 96));
  CMVPEditControl::_GetCharacterSelRange((HWND *)this, (struct _charrange *)((char *)this + 388));
  v3 = GetWindowTextLengthW(*((HWND *)this + 54)) + 1;
  result = _AllocArray<unsigned short,CTCoAllocPolicy>(v3, v2);
  v5 = result;
  if ( result >= 0 )
  {
    GetWindowTextW(*((HWND *)this + 54), *v2, v3);
    return v5;
  }
  return result;
}
