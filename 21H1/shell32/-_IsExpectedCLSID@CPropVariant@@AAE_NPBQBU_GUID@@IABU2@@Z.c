/*
 * XREFs of ?_IsExpectedCLSID@CPropVariant@@AAE_NPBQBU_GUID@@IABU2@@Z @ 0x69B6A9EE
 * Callers:
 *     ?GetKnownObjectFromStream@CPropVariant@@QAEJPBQBU_GUID@@IABU2@PAPAX@Z @ 0x69B68F84 (-GetKnownObjectFromStream@CPropVariant@@QAEJPBQBU_GUID@@IABU2@PAPAX@Z.c)
 *     ?SetKnownObjectAsStream@CPropVariant@@QAEJPBQBU_GUID@@IPAUIUnknown@@@Z @ 0x69B69C5C (-SetKnownObjectAsStream@CPropVariant@@QAEJPBQBU_GUID@@IPAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

bool __thiscall CPropVariant::_IsExpectedCLSID(
        CPropVariant *this,
        const struct _GUID *const *a2,
        unsigned int a3,
        const struct _GUID *a4)
{
  bool result; // al
  int v5; // esi
  int v6; // eax
  bool v7; // zf
  const struct _GUID *v8; // [esp+0h] [ebp-8h]
  const struct _GUID *v9; // [esp+4h] [ebp-4h]

  result = 0;
  v5 = 0;
  do
  {
    if ( v5 )
      break;
    v6 = IsEqualGUID(v8, v9);
    v5 = 1;
    v7 = v6 == 0;
    result = v6 != 0;
  }
  while ( v7 );
  return result;
}
