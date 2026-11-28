/*
 * XREFs of sub_18005C5F0 @ 0x18005C5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_18005C5F0(__int64 a1)
{
  HLOCAL *v1; // rbx
  HLOCAL *v2; // rdi
  HLOCAL result; // rax

  v1 = (HLOCAL *)(a1 + 48);
  v2 = (HLOCAL *)(a1 + 72);
  while ( v1 != v2 )
  {
    result = LocalFree(*v1);
    *v1++ = 0LL;
  }
  return result;
}
