/*
 * XREFs of ?_IsPropertyInnate@CAppItemPropertyStoreFactory@@QAE_NABU_tagpropertykey@@@Z @ 0x103059D3
 * Callers:
 *     ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UAGJPBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@ABU_GUID@@PAPAX@Z @ 0x10304650 (-GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UAGJPBU_tagpropertykey@@IW4GETPROPERTYSTO.c)
 * Callees:
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x10302A04 (--8@YGHABU_tagpropertykey@@0@Z.c)
 */

bool __thiscall CAppItemPropertyStoreFactory::_IsPropertyInnate(
        CAppItemPropertyStoreFactory *this,
        const struct _tagpropertykey *a2)
{
  bool result; // al
  unsigned int v3; // esi
  int v4; // eax
  bool v5; // zf

  result = 0;
  v3 = 0;
  do
  {
    if ( v3 >= 0x54 )
      break;
    v4 = operator==(*(int (**)[5])((char *)&off_10024E60 + v3), a2);
    v3 += 4;
    v5 = v4 == 0;
    result = v4 != 0;
  }
  while ( v5 );
  return result;
}
