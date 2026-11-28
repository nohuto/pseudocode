/*
 * XREFs of ?_FindCConnectionPointNoRef@CShellFolderView@@EAEPAVCConnectionPoint@@HABU_GUID@@@Z @ 0x69927530
 * Callers:
 *     ?FindConnectionPoint@CImpIConnectionPointContainer@@UAGJABU_GUID@@PAPAUIConnectionPoint@@@Z @ 0x699274D0 (-FindConnectionPoint@CImpIConnectionPointContainer@@UAGJABU_GUID@@PAPAUIConnectionPoint@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

struct CConnectionPoint *__thiscall CShellFolderView::_FindCConnectionPointNoRef(
        CShellFolderView *this,
        int a2,
        const struct _GUID *a3)
{
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *v6; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsa; // [esp+4h] [ebp+0h]

  if ( IsEqualGUID(v5, savedregs) || a2 && IsEqualGUID(v6, savedregsa) )
    return (CShellFolderView *)((char *)this + 44);
  else
    return 0;
}
