/*
 * XREFs of _CPercentCategorizer_CreateInstanceEx@28 @ 0x69A85117
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A813DE (-GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _CFreeSpaceCategorizer_CreateInstance@12 @ 0x69A84FD0 (_CFreeSpaceCategorizer_CreateInstance@12.c)
 *     _CPercentCategorizer_CreateInstance@12 @ 0x69A850F0 (_CPercentCategorizer_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CPercentCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@1HHH@Z @ 0x69A7FF2F (--0CPercentCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@1HHH@Z.c)
 */

int __fastcall CPercentCategorizer_CreateInstanceEx(
        const struct _tagpropertykey *a1,
        const struct _tagpropertykey *a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        _DWORD *a7)
{
  CPercentCategorizer *v7; // edi
  int v9; // ebx
  CPercentCategorizer *v10; // eax

  v7 = 0;
  *a7 = 0;
  v9 = -2147024882;
  v10 = (CPercentCategorizer *)operator new(0x90u);
  if ( v10 )
    v7 = CPercentCategorizer::CPercentCategorizer(v10, (const struct _GUID *)&std::nothrow, a1, a2, a3, a4, a5);
  if ( v7 )
  {
    v9 = (**(int (__thiscall ***)(_DWORD, CPercentCategorizer *, unsigned int, _DWORD *))v7)(
           **(_DWORD **)v7,
           v7,
           a6,
           a7);
    (*(void (__thiscall **)(_DWORD, CPercentCategorizer *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v9;
}
