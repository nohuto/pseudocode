/*
 * XREFs of ?Init@CUnmappedXmlAttrib@@UAEJPAUIXmlReader@@W4XmlNodeType@@@Z @ 0x69C4D850
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ReadName@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z @ 0x69C519F9 (-s_ReadName@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z.c)
 *     ?s_ReadPrefix@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z @ 0x69C51A68 (-s_ReadPrefix@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z.c)
 *     ?s_ReadText@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z @ 0x69C51AD7 (-s_ReadText@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z.c)
 */

int __thiscall CUnmappedXmlAttrib::Init(CUnmappedXmlAttrib *this, struct IXmlReader *a2, enum XmlNodeType a3)
{
  int result; // eax
  struct IXmlReader *v4; // [esp+0h] [ebp-4h]
  struct IXmlReader *v5; // [esp+0h] [ebp-4h]
  struct IXmlReader *v6; // [esp+0h] [ebp-4h]
  unsigned __int16 **savedregs; // [esp+4h] [ebp+0h]
  unsigned __int16 **savedregsa; // [esp+4h] [ebp+0h]
  unsigned __int16 **savedregsb; // [esp+4h] [ebp+0h]

  result = CXmlEntity::s_ReadName(v4, savedregs);
  if ( result >= 0 )
  {
    result = CXmlEntity::s_ReadText(v5, savedregsa);
    if ( result >= 0 )
      return CXmlEntity::s_ReadPrefix(v6, savedregsb);
  }
  return result;
}
