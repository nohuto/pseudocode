/*
 * XREFs of ?CPL_LoadXMLFromStream@@YGJPAUIStream@@PAPAUIXmlReader@@@Z @ 0x698AE411
 * Callers:
 *     ?CPL_LoadXMLFromResource@@YGJPAUHINSTANCE__@@IPAPAUIXmlReader@@@Z @ 0x698AE3A9 (-CPL_LoadXMLFromResource@@YGJPAUHINSTANCE__@@IPAPAUIXmlReader@@@Z.c)
 *     ?_LoadXMLFromExternalFile@CControlPanelTasks@@CGJPBGPAPAUIXmlReader@@@Z @ 0x69C10268 (-_LoadXMLFromExternalFile@CControlPanelTasks@@CGJPBGPAPAUIXmlReader@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall CPL_LoadXMLFromStream@<eax>(_DWORD *a1@<edx>, int a2@<ecx>, int a3@<esi>)
{
  HRESULT v4; // edi
  void *ppvObject; // [esp+Ch] [ebp-8h] BYREF

  *a1 = 0;
  ppvObject = 0;
  v4 = CreateXmlReader(&_GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, int))(*(_DWORD *)ppvObject + 20))(
           *(_DWORD *)(*(_DWORD *)ppvObject + 20),
           ppvObject,
           4,
           0,
           a3);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvObject + 12))(
             *(_DWORD *)(*(_DWORD *)ppvObject + 12),
             ppvObject,
             a2);
      if ( v4 >= 0 )
        v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))ppvObject)(
               **(_DWORD **)ppvObject,
               ppvObject,
               &_GUID_7279fc81_709d_4095_b63d_69fe4b0d9030,
               a1);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 8))(
      *(_DWORD *)(*(_DWORD *)ppvObject + 8),
      ppvObject);
  }
  return v4;
}
