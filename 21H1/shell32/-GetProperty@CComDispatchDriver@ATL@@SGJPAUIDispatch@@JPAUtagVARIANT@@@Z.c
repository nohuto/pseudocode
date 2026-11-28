/*
 * XREFs of ?GetProperty@CComDispatchDriver@ATL@@SGJPAUIDispatch@@JPAUtagVARIANT@@@Z @ 0x69C7FC4A
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INTEGER@@_N@Z @ 0x69C7DC1A (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INT.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7E1C4 (-AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F131 (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?GetAmbientLocaleID@CComControlBase@ATL@@QAEJAAK@Z @ 0x69C7F8FC (-GetAmbientLocaleID@CComControlBase@ATL@@QAEJAAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge ATL::CComDispatchDriver::GetProperty@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IDispatch *a3,
        int a4,
        struct tagVARIANT *a5)
{
  int (__thiscall *v6)(_DWORD, int, int, GUID *, int, int, _DWORD *, struct IDispatch *, _DWORD, _DWORD); // ecx
  _DWORD v8[4]; // [esp+4h] [ebp-14h] BYREF

  if ( !a3 )
    return -2147467261;
  if ( !a2 )
    return -2147024809;
  v6 = *(int (__thiscall **)(_DWORD, int, int, GUID *, int, int, _DWORD *, struct IDispatch *, _DWORD, _DWORD))(*(_DWORD *)a2 + 24);
  memset(v8, 0, sizeof(v8));
  return v6(v6, a2, a1, &GUID_NULL, 1024, 2, v8, a3, 0, 0);
}
