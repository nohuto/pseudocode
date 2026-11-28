/*
 * XREFs of sub_180561C10 @ 0x180561C10
 * Callers:
 *     sub_1805703D0 @ 0x1805703D0 (sub_1805703D0.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 */

HRESULT __fastcall sub_180561C10(__int64 a1)
{
  const ITEMIDLIST *v1; // rdx
  HRESULT result; // eax
  int v3; // r8d

  v1 = *(const ITEMIDLIST **)(a1 + 208);
  result = 0;
  if ( v1 )
  {
    v3 = *(_DWORD *)(a1 + 368) | 0x20;
    *(_DWORD *)(a1 + 368) = v3;
    if ( !*(_QWORD *)(a1 + 216) )
    {
      *(_DWORD *)(a1 + 368) = v3 | 0x20000;
      return SHBindToObject(0LL, v1, 0LL, &stru_18061F0F8, (void **)(a1 + 216));
    }
  }
  return result;
}
