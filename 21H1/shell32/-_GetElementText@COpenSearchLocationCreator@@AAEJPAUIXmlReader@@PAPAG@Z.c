/*
 * XREFs of ?_GetElementText@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@PAPAG@Z @ 0x69C9DC98
 * Callers:
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9DE96 (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9DFD9 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9E2D5 (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall COpenSearchLocationCreator::_GetElementText(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2,
        unsigned __int16 **a3)
{
  LPCWSTR v3; // ecx
  HRESULT v4; // edi
  int v5; // ebx
  bool v6; // sf
  LPCWSTR psz; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+14h] [ebp-8h] BYREF

  v3 = (LPCWSTR)a2;
  *a3 = 0;
  psz = (LPCWSTR)a2;
  v4 = -2147023728;
  while ( 1 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, LPCWSTR, unsigned int *))(*(_DWORD *)v3 + 24))(
           *(_DWORD *)(*(_DWORD *)v3 + 24),
           v3,
           &v9);
    v6 = v5 < 0;
    if ( v5 )
      break;
    if ( v9 == 3 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, LPCWSTR, LPCWSTR *, _DWORD))(*(_DWORD *)psz + 64))(
             *(_DWORD *)(*(_DWORD *)psz + 64),
             psz,
             &psz,
             0);
      if ( v4 < 0 )
        return v4;
      v4 = SHStrDupW(psz, a3);
      v6 = 0;
      break;
    }
    if ( v9 == 15 )
      return v4;
    v3 = psz;
  }
  if ( v6 )
    return v5;
  return v4;
}
