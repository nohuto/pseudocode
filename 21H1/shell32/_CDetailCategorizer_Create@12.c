/*
 * XREFs of _CDetailCategorizer_Create@12 @ 0x69A84EBE
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A813DE (-GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDetailCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A7FE9F (--0CDetailCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z.c)
 *     ?Initialize@CDetailCategorizer@@QAEJXZ @ 0x69A81F29 (-Initialize@CDetailCategorizer@@QAEJXZ.c)
 */

int __fastcall CDetailCategorizer_Create(struct _tagpropertykey *a1, int a2, _DWORD *a3)
{
  HDPA *v3; // edi
  int v5; // ebx
  CDetailCategorizer *v6; // eax

  v3 = 0;
  *a3 = 0;
  v5 = -2147024882;
  v6 = (CDetailCategorizer *)operator new(0x94u);
  if ( v6 )
    v3 = (HDPA *)CDetailCategorizer::CDetailCategorizer(v6, (const struct _GUID *)&std::nothrow, a1);
  if ( v3 )
  {
    v5 = CDetailCategorizer::Initialize(v3);
    if ( v5 >= 0 )
      v5 = (*(int (__thiscall **)(_DWORD, HDPA *, int, _DWORD *))*v3)(*(_DWORD *)*v3, v3, a2, a3);
    (*((void (__thiscall **)(_DWORD, HDPA *))*v3 + 2))(*((_DWORD *)*v3 + 2), v3);
  }
  return v5;
}
