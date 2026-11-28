/*
 * XREFs of sub_1803F7A8C @ 0x1803F7A8C
 * Callers:
 *     sub_1803F413C @ 0x1803F413C (sub_1803F413C.c)
 *     sub_1803F794C @ 0x1803F794C (sub_1803F794C.c)
 *     sub_1803F8AE8 @ 0x1803F8AE8 (sub_1803F8AE8.c)
 *     sub_1803FA180 @ 0x1803FA180 (sub_1803FA180.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803F7A8C(__int64 a1)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)(a1 + 272);
  result = 0;
  if ( !*ppv )
    return CoCreateInstance(&stru_180625BF0, 0LL, 1u, &stru_18065C370, ppv);
  return result;
}
