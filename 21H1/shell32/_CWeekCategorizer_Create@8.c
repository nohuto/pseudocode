/*
 * XREFs of _CWeekCategorizer_Create@8 @ 0x69A853AA
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A813DE (-GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CWeekCategorizer@@QAE@XZ @ 0x69A80086 (--0CWeekCategorizer@@QAE@XZ.c)
 */

int __fastcall CWeekCategorizer_Create(int a1, _DWORD *a2)
{
  CWeekCategorizer *v2; // edi
  int v3; // ebx
  CWeekCategorizer *v4; // eax

  v2 = 0;
  *a2 = 0;
  v3 = -2147024882;
  v4 = (CWeekCategorizer *)operator new(0x70u);
  if ( v4 )
    v2 = CWeekCategorizer::CWeekCategorizer(v4);
  if ( v2 )
  {
    v3 = (**(int (__thiscall ***)(_DWORD, CWeekCategorizer *, int, _DWORD *))v2)(**(_DWORD **)v2, v2, a1, a2);
    (*(void (__thiscall **)(_DWORD, CWeekCategorizer *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v3;
}
