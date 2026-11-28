/*
 * XREFs of _CTypeAheadSearchHistorySettings_CreateInstance@12 @ 0x69CAB9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$Make@VCTypeAheadSearchHistorySettings@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTypeAheadSearchHistorySettings@@@12@XZ @ 0x69CAB4FC (--$Make@VCTypeAheadSearchHistorySettings@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCTypeAheadSe.c)
 */

int __stdcall CTypeAheadSearchHistorySettings_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  void *v3; // esi
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  Microsoft::WRL::Details::Make<CTypeAheadSearchHistorySettings,>(&v6);
  v3 = v6;
  if ( !v6 )
    return -2147024882;
  v4 = (**(int (__thiscall ***)(_DWORD, void *, unsigned int, _DWORD *))v6)(**(_DWORD **)v6, v6, a2, a3);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
