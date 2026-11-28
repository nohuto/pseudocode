/*
 * XREFs of ?Init@CUnmappedXmlNameText@@UAEJPAUIXmlReader@@W4XmlNodeType@@@Z @ 0x69C4D8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ReadName@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z @ 0x69C519F9 (-s_ReadName@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z.c)
 *     ?s_ReadText@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z @ 0x69C51AD7 (-s_ReadText@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z.c)
 */

int __thiscall CUnmappedXmlNameText::Init(CUnmappedXmlNameText *this, struct IXmlReader *a2, enum XmlNodeType a3)
{
  int result; // eax
  struct IXmlReader *v4; // [esp+0h] [ebp-4h]
  struct IXmlReader *v5; // [esp+0h] [ebp-4h]
  unsigned __int16 **savedregs; // [esp+4h] [ebp+0h]
  unsigned __int16 **savedregsa; // [esp+4h] [ebp+0h]

  *((_DWORD *)this + 1) = a3;
  result = CXmlEntity::s_ReadName(v4, savedregs);
  if ( result >= 0 )
    return CXmlEntity::s_ReadText(v5, savedregsa);
  return result;
}
