/*
 * XREFs of ?QueryValueMuiString@@YGJPAUIQuerySource@@W4ASSOCQUERY@@PBG2PAPAG@Z @ 0x699643BA
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C5E0 (-QueryString@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ??$_QuerySourceAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_20f930da0e73dedfb862156e455a043d_@@@Z @ 0x6991C861 (--$_QuerySourceAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJW4ASSOCQUERY@.c)
 *     ??$_QueryKeyValAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJPBUQUERYKEYVAL@@IPAUIQuerySource@@W4ASSOCQUERY@@PBGABV_lambda_20f930da0e73dedfb862156e455a043d_@@@Z @ 0x6991C9F5 (--$_QueryKeyValAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJPBUQUERYKEYVA.c)
 *     CAssocElement::_QueryKeyValAny__lambda_40794e27487022245bc95bb9bf69ce57___ @ 0x69988535 (CAssocElement--_QueryKeyValAny__lambda_40794e27487022245bc95bb9bf69ce57___.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall QueryValueMuiString(int a1, int a2, unsigned int a3, int a4, PCWSTR *a5)
{
  HRESULT result; // eax
  unsigned int v6; // kr00_4
  WCHAR pszOutBuf[1024]; // [esp+14h] [ebp-804h] BYREF

  result = (*(int (__thiscall **)(_DWORD, int, unsigned int, int, PCWSTR *))(*(_DWORD *)a1 + 16))(
             *(_DWORD *)(*(_DWORD *)a1 + 16),
             a1,
             a3,
             a4,
             a5);
  if ( result >= 0 )
  {
    if ( (a2 & 0x100000) != 0 )
    {
      result = SHLoadIndirectString(*a5, pszOutBuf, 0x400u, 0);
      if ( result >= 0 )
      {
        CoTaskMemFree((LPVOID)*a5);
        v6 = wcslen(pszOutBuf);
        return _AllocStringWorker<CTCoAllocPolicy>(pszOutBuf, v6, v6, (char **)a5);
      }
    }
  }
  else
  {
    *a5 = 0;
  }
  return result;
}
