/*
 * XREFs of ?GetPaneState@CSharePointView@@UAGJABU_GUID@@PAK@Z @ 0x69C1CBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CSharePointView::GetPaneState(CSharePointView *this, const struct _GUID *a2, unsigned int *a3)
{
  const struct _GUID *v4; // [esp+0h] [ebp-4h]
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *v6; // [esp+0h] [ebp-4h]
  const struct _GUID *v7; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsa; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsb; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsc; // [esp+4h] [ebp+0h]

  *a3 = 0;
  if ( IsEqualGUID(v4, savedregs)
    || IsEqualGUID(v5, savedregsa)
    || IsEqualGUID(v6, savedregsb)
    || IsEqualGUID(v7, savedregsc) )
  {
    *a3 = 131074;
  }
  return 0;
}
