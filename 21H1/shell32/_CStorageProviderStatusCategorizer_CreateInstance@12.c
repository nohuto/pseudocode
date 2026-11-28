/*
 * XREFs of _CStorageProviderStatusCategorizer_CreateInstance@12 @ 0x69A85289
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A813DE (-GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CStorageProviderStatusCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z @ 0x69A7FFEE (--0CStorageProviderStatusCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@@Z.c)
 */

int __fastcall CStorageProviderStatusCategorizer_CreateInstance(struct _tagpropertykey *a1, int a2, _DWORD *a3)
{
  CStorageProviderStatusCategorizer *v3; // ebx
  CStorageProviderStatusCategorizer *v5; // eax
  int v7; // edi
  unsigned int v8; // [esp+0h] [ebp-14h]
  const char *v9; // [esp+4h] [ebp-10h]
  int v10; // [esp+8h] [ebp-Ch]

  v3 = 0;
  *a3 = 0;
  v5 = (CStorageProviderStatusCategorizer *)operator new(0x70u);
  if ( v5 )
    v3 = CStorageProviderStatusCategorizer::CStorageProviderStatusCategorizer(
           v5,
           (const struct _GUID *)&std::nothrow,
           a1);
  if ( v3 )
  {
    v7 = (**(int (__thiscall ***)(_DWORD, CStorageProviderStatusCategorizer *, int, _DWORD *))v3)(
           **(_DWORD **)v3,
           v3,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, CStorageProviderStatusCategorizer *))(*(_DWORD *)v3 + 8))(
      *(_DWORD *)(*(_DWORD *)v3 + 8),
      v3);
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\category.cpp",
      (void *)0x8007000E,
      v8,
      v9,
      v10);
    return -2147024882;
  }
}
