/*
 * XREFs of ?GetPaneState@CLayoutFolder@@UAGJABU_GUID@@PAK@Z @ 0x69B13F50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CLayoutFolder::GetPaneState(CLayoutFolder *this, const struct _GUID *a2, unsigned int *a3)
{
  const struct _GUID *v4; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  *a3 = 0;
  if ( IsEqualGUID(v4, savedregs) )
    *a3 = 131074;
  return 0;
}
