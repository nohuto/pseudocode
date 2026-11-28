/*
 * XREFs of ?IsBrowserAssociation@CApplicationAssociationRegistration@@UAGJPBGPAH@Z @ 0x69AC0740
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBrowserExtension@@YG_NPBG@Z @ 0x69CC406D (-IsBrowserExtension@@YG_NPBG@Z.c)
 */

int __stdcall CApplicationAssociationRegistration::IsBrowserAssociation(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        int *a3)
{
  const unsigned __int16 *savedregs; // [esp+0h] [ebp+0h]

  *a3 = IsBrowserExtension(savedregs);
  return 0;
}
