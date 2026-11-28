/*
 * XREFs of ?s_ReadName@CXmlEntity@@SGJPAUIXmlReader@@PAPAG@Z @ 0x69C519F9
 * Callers:
 *     ?Init@CUnmappedXmlAttrib@@UAEJPAUIXmlReader@@W4XmlNodeType@@@Z @ 0x69C4D850 (-Init@CUnmappedXmlAttrib@@UAEJPAUIXmlReader@@W4XmlNodeType@@@Z.c)
 *     ?Init@CUnmappedXmlElement@@UAEJPAUIXmlReader@@W4XmlNodeType@@@Z @ 0x69C4D890 (-Init@CUnmappedXmlElement@@UAEJPAUIXmlReader@@W4XmlNodeType@@@Z.c)
 *     ?Init@CUnmappedXmlNameText@@UAEJPAUIXmlReader@@W4XmlNodeType@@@Z @ 0x69C4D8E0 (-Init@CUnmappedXmlNameText@@UAEJPAUIXmlReader@@W4XmlNodeType@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CXmlEntity::s_ReadName(int a1, char **a2)
{
  int result; // eax
  unsigned int v4; // kr00_4
  unsigned int v5; // [esp+Ch] [ebp-8h] BYREF

  result = (*(int (__thiscall **)(_DWORD, int, unsigned int *, _DWORD))(*(_DWORD *)a1 + 56))(
             *(_DWORD *)(*(_DWORD *)a1 + 56),
             a1,
             &v5,
             0);
  if ( result >= 0 )
  {
    if ( v5 && *(_WORD *)v5 )
    {
      v4 = wcslen((const unsigned __int16 *)v5);
      return _AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)v5, v4, v4, a2);
    }
    else
    {
      *a2 = 0;
      return 0;
    }
  }
  return result;
}
