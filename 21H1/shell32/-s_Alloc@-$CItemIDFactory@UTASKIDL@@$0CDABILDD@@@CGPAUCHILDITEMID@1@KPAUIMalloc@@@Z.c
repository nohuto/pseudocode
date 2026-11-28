/*
 * XREFs of ?s_Alloc@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z @ 0x69AAACE1
 * Callers:
 *     ?s_CreateItemID@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBUPCSETTINGIDL@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69AAAD20 (-s_CreateItemID@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBUPCSETTINGIDL@@PAUIPropertySto.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBUTASKIDL@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69B84C1E (-s_CreateItemID@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBUTASKIDL@@PAUIPropertyStore@@PAPAU_.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

_WORD *__thiscall CItemIDFactory<TASKIDL,587303731>::s_Alloc(char *this)
{
  __int16 v1; // bx
  char *v2; // edi
  _WORD *v3; // esi
  _WORD *v4; // eax
  SIZE_T v6; // [esp-4h] [ebp-10h]
  size_t v7; // [esp-4h] [ebp-10h]

  v1 = (__int16)this;
  v2 = this + 8;
  if ( (unsigned int)(this + 8) > 0x10001 )
    return 0;
  LODWORD(v6) = this + 8;
  v4 = CoTaskMemAlloc(v6);
  v3 = v4;
  if ( v4 )
  {
    LODWORD(v7) = v2;
    memset(v4, 0, v7);
    v3[2] = v1;
    *v3 = (_WORD)v2 - 2;
  }
  return v3;
}
