/*
 * XREFs of ?GetConnectionPointContainer@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UAGJPAPAUIConnectionPointContainer@@@Z @ 0x69C7FA00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::GetConnectionPointContainer(
        int a1,
        int a2)
{
  _DWORD **v3; // [esp-Ch] [ebp-10h]

  v3 = a1 != 0 ? (_DWORD **)(a1 - 20) : 0;
  return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int))**v3)(**v3, v3, &IID_IConnectionPointContainer, a2);
}
