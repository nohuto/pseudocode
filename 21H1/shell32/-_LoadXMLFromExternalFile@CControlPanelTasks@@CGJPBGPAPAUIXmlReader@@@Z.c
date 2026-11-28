/*
 * XREFs of ?_LoadXMLFromExternalFile@CControlPanelTasks@@CGJPBGPAPAUIXmlReader@@@Z @ 0x69C10268
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D (-_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CPL_LoadXMLFromStream@@YGJPAUIStream@@PAPAUIXmlReader@@@Z @ 0x698AE411 (-CPL_LoadXMLFromStream@@YGJPAUIStream@@PAPAUIXmlReader@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall CControlPanelTasks::_LoadXMLFromExternalFile(const WCHAR *a1, _DWORD *a2)
{
  HRESULT XMLFromStream; // edi
  IStream *ppstm; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  XMLFromStream = SHCreateStreamOnFileW(a1, 0, &ppstm);
  if ( XMLFromStream >= 0 )
  {
    XMLFromStream = CPL_LoadXMLFromStream(a2, (int)ppstm, (int)a2);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))ppstm->Release)(ppstm->Release, ppstm);
  }
  return XMLFromStream;
}
