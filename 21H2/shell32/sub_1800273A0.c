/*
 * XREFs of sub_1800273A0 @ 0x1800273A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800273FC @ 0x1800273FC (sub_1800273FC.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     SHGetItemFromDataObject @ 0x18004A5D0 (SHGetItemFromDataObject.c)
 */

HRESULT __fastcall sub_1800273A0(__int64 a1, __int64 a2, IDataObject *a3)
{
  void **v3; // rdi
  HRESULT result; // eax

  v3 = (void **)(a1 + 24);
  sub_180034C18(a1 + 24);
  result = SHGetItemFromDataObject(a3, DOGIF_ONLY_IF_ONE, &riid, v3);
  if ( result >= 0 )
    return (unsigned int)sub_1800273FC(*v3) == 0 ? 0x80004005 : 0;
  return result;
}
