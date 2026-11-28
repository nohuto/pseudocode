/*
 * XREFs of _CItemStore_CreateInstance@12 @ 0x69B97F10
 * Callers:
 *     _SHCreateItemStore@12 @ 0x69B98178 (_SHCreateItemStore@12.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CItemStore@@QAE@XZ @ 0x69B95861 (--0CItemStore@@QAE@XZ.c)
 *     ?QueryInterface@CItemStore@@UAGJABU_GUID@@PAPAX@Z @ 0x69B97670 (-QueryInterface@CItemStore@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CItemStore@@UAGKXZ @ 0x69B97700 (-Release@CItemStore@@UAGKXZ.c)
 */

HRESULT __stdcall CItemStore_CreateInstance(int a1, struct _GUID *a2, void **a3)
{
  CItemStore *v3; // esi
  HRESULT Interface; // edi
  CItemStore *v5; // eax

  v3 = 0;
  Interface = -2147024882;
  *a3 = 0;
  v5 = (CItemStore *)operator new(0x2Cu);
  if ( v5 )
    v3 = CItemStore::CItemStore(v5);
  if ( v3 )
  {
    Interface = CItemStore::QueryInterface(v3, a2, a3);
    CItemStore::Release(v3);
  }
  return Interface;
}
