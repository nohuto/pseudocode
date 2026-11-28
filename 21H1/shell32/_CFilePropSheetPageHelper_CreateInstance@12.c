/*
 * XREFs of _CFilePropSheetPageHelper_CreateInstance@12 @ 0x69B81AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QAE@XZ @ 0x69B6AEEC (--1-$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QAE@XZ.c)
 */

HRESULT __thiscall CFilePropSheetPageHelper_CreateInstance(char *this, int a2, IID *riid, void **ppv)
{
  CFilePropSheetPageHelper *v4; // eax
  HRESULT v5; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  CFilePropSheetPageHelper *v8; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]

  *ppv = 0;
  v4 = (CFilePropSheetPageHelper *)operator new(8u);
  if ( v4 )
  {
    *(_DWORD *)v4 = &CFilePropSheetPageHelper::`vftable';
    *((_DWORD *)v4 + 1) = 1;
  }
  else
  {
    v4 = 0;
  }
  v8 = v4;
  if ( v4 )
  {
    v5 = QISearch(v4, &`CFilePropSheetPageHelper::QueryInterface'::`2'::qit, riid, ppv);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_9;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\mulprsht.cpp",
    (void *)v5,
    v7,
    (const char *)v8,
    savedregs);
LABEL_9:
  Microsoft::WRL::ComPtr<CFilePropSheetPageHelper>::~ComPtr<CFilePropSheetPageHelper>(&v8);
  return v5;
}
