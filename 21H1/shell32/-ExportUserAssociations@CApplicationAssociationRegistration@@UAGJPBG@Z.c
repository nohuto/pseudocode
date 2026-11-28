/*
 * XREFs of ?ExportUserAssociations@CApplicationAssociationRegistration@@UAGJPBG@Z @ 0x69AC0550
 * Callers:
 *     <none>
 * Callees:
 *     ?ExportDefaultAssociationsXml@@YGJPBG@Z @ 0x69BD771C (-ExportDefaultAssociationsXml@@YGJPBG@Z.c)
 */

int __stdcall CApplicationAssociationRegistration::ExportUserAssociations(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *savedregs; // [esp+0h] [ebp+0h]

  return ExportDefaultAssociationsXml(savedregs);
}
