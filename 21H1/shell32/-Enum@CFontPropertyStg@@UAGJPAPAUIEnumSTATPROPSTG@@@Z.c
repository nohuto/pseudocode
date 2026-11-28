/*
 * XREFs of ?Enum@CFontPropertyStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BBBB50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateEnumPropStg@@YGJABU_GUID@@QBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAB7A6 (-SHCreateEnumPropStg@@YGJABU_GUID@@QBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSTG@@@Z.c)
 */

int __stdcall CFontPropertyStg::Enum(CFontPropertyStg *this, struct IEnumSTATPROPSTG **a2)
{
  const struct _GUID *v2; // esi
  unsigned int i; // edi
  const struct _tagpropertykey *v4; // ebx
  const struct _GUID *v6; // [esp+0h] [ebp-3Ch]
  struct _GUID *v7; // [esp+4h] [ebp-38h]
  const struct _GUID *v8; // [esp+10h] [ebp-2Ch]
  const struct _tagpropertykey *v9[9]; // [esp+14h] [ebp-28h] BYREF

  v2 = 0;
  v8 = (const struct _GUID *)*((_DWORD *)this + 2);
  for ( i = 0; i < 0x24; i += 4 )
  {
    v4 = *(const struct _tagpropertykey **)((char *)&off_6981F594 + i);
    if ( IsEqualGUID(v6, v7) )
    {
      v9[(_DWORD)v2] = v4;
      v2 = (const struct _GUID *)((char *)v2 + 1);
    }
  }
  return SHCreateEnumPropStg(
           v9,
           v8,
           v2,
           (const struct _tagpropertykey *const *)a2,
           (unsigned int)v6,
           (struct IEnumSTATPROPSTG **)v7);
}
