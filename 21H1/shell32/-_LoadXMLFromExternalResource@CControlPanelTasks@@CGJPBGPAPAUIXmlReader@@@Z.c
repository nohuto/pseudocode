/*
 * XREFs of ?_LoadXMLFromExternalResource@CControlPanelTasks@@CGJPBGPAPAUIXmlReader@@@Z @ 0x69C102C2
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D (-_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?CPL_LoadXMLFromResource@@YGJPAUHINSTANCE__@@IPAPAUIXmlReader@@@Z @ 0x698AE3A9 (-CPL_LoadXMLFromResource@@YGJPAUHINSTANCE__@@IPAPAUIXmlReader@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall CControlPanelTasks::_LoadXMLFromExternalResource@<eax>(
        HINSTANCE a1@<edx>,
        int a2@<ecx>,
        unsigned int a3@<edi>,
        struct IXmlReader **a4@<esi>)
{
  int XMLFromResource; // ebx
  int v5; // eax
  int v6; // esi
  HMODULE Library; // eax
  HMODULE v8; // edi
  WCHAR pszIconFile[268]; // [esp+8h] [ebp-21Ch] BYREF

  XMLFromResource = -2147467259;
  *(_DWORD *)a1 = 0;
  if ( SHExpandEnvironmentStringsW(a2, pszIconFile, 267) )
  {
    v5 = PathParseIconLocationW(pszIconFile);
    v6 = -v5;
    if ( -v5 >= 0 && v5 != 0 )
    {
      Library = LoadLibraryExW(pszIconFile, 0, 0x22u);
      v8 = Library;
      if ( Library )
      {
        XMLFromResource = CPL_LoadXMLFromResource(v6, (int)Library, a1, a3, a4);
        FreeLibrary(v8);
      }
    }
  }
  return XMLFromResource;
}
