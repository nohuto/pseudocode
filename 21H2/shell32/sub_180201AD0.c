/*
 * XREFs of sub_180201AD0 @ 0x180201AD0
 * Callers:
 *     sub_180201A6C @ 0x180201A6C (sub_180201A6C.c)
 *     sub_1803E7498 @ 0x1803E7498 (sub_1803E7498.c)
 *     sub_18049A608 @ 0x18049A608 (sub_18049A608.c)
 *     sub_18049B60C @ 0x18049B60C (sub_18049B60C.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_18008A5DC @ 0x18008A5DC (sub_18008A5DC.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_180203F1C @ 0x180203F1C (sub_180203F1C.c)
 */

__int64 __fastcall sub_180201AD0(_WORD *Src, unsigned __int16 *a2, void **a3)
{
  unsigned int v6; // r13d
  __int64 v7; // rcx
  int v8; // ebx
  LPITEMIDLIST ID; // r14
  __int64 cb; // rbp
  USHORT *v11; // rsi
  __int64 v12; // rdx
  USHORT v14; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( Src && *Src && HIWORD(*((_DWORD *)a2 + 1)) == 0xBEEF )
  {
    v6 = sub_180094E58(Src, 0LL);
    v8 = sub_18004867C(v7, 1, v6 + *a2 + 2, a3);
    if ( v8 >= 0 )
    {
      memcpy(*a3, Src, v6);
      ID = ILFindLastID((LPCITEMIDLIST)*a3);
      cb = ID->mkid.cb;
      if ( sub_18008A5DC(&ID->mkid.cb) )
        LOWORD(cb) = *(_WORD *)((char *)ID + cb - 2);
      v11 = (USHORT *)((char *)*a3 + v6 - 2);
      memmove(v11, a2, *a2);
      v8 = sub_180203F1C(*v11, 2LL, &v14);
      if ( v8 < 0 || (v12 = v14, *v11 = v14, v8 = sub_180203F1C(ID->mkid.cb, v12, &v14), v8 < 0) )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      else
      {
        ID->mkid.cb = v14;
        *(USHORT *)((char *)v11 + *v11 - 2) = cb;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
