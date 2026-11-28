/*
 * XREFs of sub_18053CA30 @ 0x18053CA30
 * Callers:
 *     sub_18053D55C @ 0x18053D55C (sub_18053D55C.c)
 * Callees:
 *     sub_18005807C @ 0x18005807C (sub_18005807C.c)
 */

const ITEMIDLIST *__fastcall sub_18053CA30(unsigned __int16 *a1)
{
  const ITEMIDLIST *result; // rax
  unsigned __int16 *v2; // rdx

  result = 0LL;
  if ( !a1 || *a1 < 0x15u || (v2 = a1, *((_BYTE *)a1 + 2) != 30) )
    v2 = 0LL;
  if ( v2 )
  {
    if ( v2 == (unsigned __int16 *)-20LL )
      return &pidl;
    else
      return (const ITEMIDLIST *)((unsigned __int64)(v2 + 10) & -(__int64)((unsigned int)sub_18005807C(
                                                                                           v2 + 10,
                                                                                           (unsigned int)*a1 - 20) != 0));
  }
  return result;
}
