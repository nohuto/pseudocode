/*
 * XREFs of sub_1801EDDF0 @ 0x1801EDDF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1801F4B10 @ 0x1801F4B10 (sub_1801F4B10.c)
 */

__int64 __fastcall sub_1801EDDF0(__int64 a1, char *a2, IUnknown *a3)
{
  LPITEMIDLIST *v3; // rdi
  _WORD *v5; // r14
  unsigned int v7; // ebx
  int v8; // eax

  v3 = (LPITEMIDLIST *)(a1 + 640);
  v5 = (_WORD *)(a1 + 116);
  CoTaskMemFree(*(LPVOID *)(a1 + 640));
  *v3 = 0LL;
  v7 = -2147024809;
  *v5 = 0;
  if ( SHRestricted(REST_NOCDBURNING) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    if ( a2 )
    {
      v8 = sub_1800358A8(a2, v3);
    }
    else
    {
      if ( !a3 )
        return v7;
      v8 = SHGetIDListFromObject(a3, v3);
    }
    v7 = v8;
    if ( v8 >= 0 )
      return (unsigned int)sub_1801F4B10(*v3);
  }
  return v7;
}
