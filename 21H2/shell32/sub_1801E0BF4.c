/*
 * XREFs of sub_1801E0BF4 @ 0x1801E0BF4
 * Callers:
 *     sub_180212E20 @ 0x180212E20 (sub_180212E20.c)
 *     sub_1803E4C30 @ 0x1803E4C30 (sub_1803E4C30.c)
 *     sub_1803E4EB0 @ 0x1803E4EB0 (sub_1803E4EB0.c)
 *     sub_1803E7498 @ 0x1803E7498 (sub_1803E7498.c)
 *     sub_18049A538 @ 0x18049A538 (sub_18049A538.c)
 *     sub_18049C810 @ 0x18049C810 (sub_18049C810.c)
 * Callees:
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

void __fastcall sub_1801E0BF4(const ITEMIDLIST *a1)
{
  LPITEMIDLIST i; // rdi
  unsigned __int16 *v2; // rax
  __int64 v3; // rbx

  if ( a1 )
  {
    for ( i = ILFindLastID(a1); ; i->mkid.cb -= v3 )
    {
      v2 = (unsigned __int16 *)sub_18008A528(i, -1091633152);
      if ( !v2 )
        break;
      v3 = *v2;
      memmove(v2, (char *)v2 + v3, (size_t)&i->mkid.abID[i->mkid.cb - ((_QWORD)v2 + v3)]);
    }
  }
}
