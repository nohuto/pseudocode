/*
 * XREFs of sub_18008A528 @ 0x18008A528
 * Callers:
 *     sub_18002C5E8 @ 0x18002C5E8 (sub_18002C5E8.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18002D16C @ 0x18002D16C (sub_18002D16C.c)
 *     sub_18005B754 @ 0x18005B754 (sub_18005B754.c)
 *     sub_18005D148 @ 0x18005D148 (sub_18005D148.c)
 *     sub_1800C013C @ 0x1800C013C (sub_1800C013C.c)
 *     sub_1801E0BF4 @ 0x1801E0BF4 (sub_1801E0BF4.c)
 *     sub_18020176C @ 0x18020176C (sub_18020176C.c)
 *     sub_180212E20 @ 0x180212E20 (sub_180212E20.c)
 *     sub_180270610 @ 0x180270610 (sub_180270610.c)
 *     sub_180346434 @ 0x180346434 (sub_180346434.c)
 *     sub_1803E4C30 @ 0x1803E4C30 (sub_1803E4C30.c)
 *     sub_1803E4EB0 @ 0x1803E4EB0 (sub_1803E4EB0.c)
 *     sub_1803E55E0 @ 0x1803E55E0 (sub_1803E55E0.c)
 *     sub_1803E7498 @ 0x1803E7498 (sub_1803E7498.c)
 *     sub_1803E7798 @ 0x1803E7798 (sub_1803E7798.c)
 *     sub_1803E78C8 @ 0x1803E78C8 (sub_1803E78C8.c)
 *     sub_1803E78F0 @ 0x1803E78F0 (sub_1803E78F0.c)
 *     sub_180494230 @ 0x180494230 (sub_180494230.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 *     sub_18049A538 @ 0x18049A538 (sub_18049A538.c)
 *     sub_18049A608 @ 0x18049A608 (sub_18049A608.c)
 *     sub_18049C810 @ 0x18049C810 (sub_18049C810.c)
 *     sub_1804ADBC0 @ 0x1804ADBC0 (sub_1804ADBC0.c)
 * Callees:
 *     sub_18008A584 @ 0x18008A584 (sub_18008A584.c)
 *     sub_18008A5DC @ 0x18008A5DC (sub_18008A5DC.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 */

__int64 __fastcall sub_18008A528(const ITEMIDLIST *a1, int a2)
{
  __int64 result; // rax
  LPITEMIDLIST ID; // rax
  unsigned __int16 *v5; // r10
  char *v6; // r10

  result = 0LL;
  if ( a1 && a1->mkid.cb )
  {
    ID = ILFindLastID(a1);
    result = sub_18008A5DC(ID);
    v6 = (char *)v5 + *v5;
    while ( result && *(_DWORD *)(result + 4) != a2 )
      result = sub_18008A584(result, v6);
  }
  return result;
}
