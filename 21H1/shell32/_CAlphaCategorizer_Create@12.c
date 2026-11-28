/*
 * XREFs of _CAlphaCategorizer_Create@12 @ 0x69A84C73
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A813DE (-GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _CAlphabeticalCategorizer_CreateInstance@12 @ 0x69A84D10 (_CAlphabeticalCategorizer_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDetailCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A7FE9F (--0CDetailCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z.c)
 *     ?Initialize@CDetailCategorizer@@QAEJXZ @ 0x69A81F29 (-Initialize@CDetailCategorizer@@QAEJXZ.c)
 */

int __fastcall CAlphaCategorizer_Create(struct _tagpropertykey *a1, int a2, _DWORD *a3)
{
  int v4; // ebx
  CDetailCategorizer *v5; // eax
  HDPA *v6; // edi

  *a3 = 0;
  v4 = -2147024882;
  v5 = (CDetailCategorizer *)operator new(0x94u);
  v6 = (HDPA *)v5;
  if ( v5 )
  {
    CDetailCategorizer::CDetailCategorizer(v5, (const struct _GUID *)&std::nothrow, a1);
    *v6 = (HDPA)&CAlphaCategorizer::`vftable'{for `IItemCategorizer'};
    v6[1] = (HDPA)&CBaseCategorizer::`vftable'{for `IShellExtInit'};
    v6[2] = (HDPA)&CWrappedICategorizer::`vftable'{for `IObjectWithPropertyKey'};
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    v4 = CDetailCategorizer::Initialize(v6);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, HDPA *, int, _DWORD *))*v6)(*(_DWORD *)*v6, v6, a2, a3);
    (*((void (__thiscall **)(_DWORD, HDPA *))*v6 + 2))(*((_DWORD *)*v6 + 2), v6);
  }
  return v4;
}
