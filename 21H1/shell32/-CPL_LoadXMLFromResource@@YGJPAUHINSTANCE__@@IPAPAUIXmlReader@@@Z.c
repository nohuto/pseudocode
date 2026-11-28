/*
 * XREFs of ?CPL_LoadXMLFromResource@@YGJPAUHINSTANCE__@@IPAPAUIXmlReader@@@Z @ 0x698AE3A9
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D (-_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z.c)
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AAEJXZ @ 0x698AB456 (-_LoadHomePageTasks@CControlPanelTasks@@AAEJXZ.c)
 *     ?_LoadXMLFromExternalResource@CControlPanelTasks@@CGJPBGPAPAUIXmlReader@@@Z @ 0x69C102C2 (-_LoadXMLFromExternalResource@CControlPanelTasks@@CGJPBGPAPAUIXmlReader@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CPL_LoadXMLFromStream@@YGJPAUIStream@@PAPAUIXmlReader@@@Z @ 0x698AE411 (-CPL_LoadXMLFromStream@@YGJPAUIStream@@PAPAUIXmlReader@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CPL_LoadXMLFromResource@<eax>(
        unsigned __int16 a1@<dx>,
        int a2@<ecx>,
        HINSTANCE a3,
        unsigned int a4,
        struct IXmlReader **a5)
{
  int XMLFromStream; // edi
  struct IStream *v7; // [esp+0h] [ebp-10h]
  struct IXmlReader **v8; // [esp+4h] [ebp-Ch]
  void *v9; // [esp+8h] [ebp-8h] BYREF

  v9 = 0;
  *(_DWORD *)a3 = 0;
  XMLFromStream = SHCreateStreamOnModuleResourceW(a2, a1, L"XML", &v9);
  if ( XMLFromStream >= 0 )
  {
    XMLFromStream = CPL_LoadXMLFromStream(v7, v8);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return XMLFromStream;
}
