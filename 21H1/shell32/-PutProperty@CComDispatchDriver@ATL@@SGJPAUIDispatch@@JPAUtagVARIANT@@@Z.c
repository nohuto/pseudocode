/*
 * XREFs of ?PutProperty@CComDispatchDriver@ATL@@SGJPAUIDispatch@@JPAUtagVARIANT@@@Z @ 0x69C812C5
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YGJPAUIStream@@PAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7DE84 (-AtlIPersistStreamInit_Load2@ATL@@YGJPAUIStream@@PAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge ATL::CComDispatchDriver::PutProperty@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IDispatch *a3,
        int a4,
        struct tagVARIANT *a5)
{
  int result; // eax
  int v8; // eax
  _DWORD v9[4]; // [esp+8h] [ebp-18h] BYREF
  int v10; // [esp+18h] [ebp-8h] BYREF

  if ( !a3 )
    return -2147467261;
  if ( !a2 )
    return -2147024809;
  v9[0] = a3;
  v8 = LOWORD(a3->__vftable);
  v9[2] = 1;
  v9[3] = 1;
  v9[1] = &v10;
  v10 = -3;
  if ( v8 != 13 && v8 != 9 && (v8 & 0x6000) == 0 )
    return (*(int (__thiscall **)(_DWORD, int, int, GUID *, int, int, _DWORD *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 24))(
             *(_DWORD *)(*(_DWORD *)a2 + 24),
             a2,
             a1,
             &GUID_NULL,
             1024,
             4,
             v9,
             0,
             0,
             0);
  result = (*(int (__thiscall **)(_DWORD, int, int, GUID *, int, int, _DWORD *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 24))(
             *(_DWORD *)(*(_DWORD *)a2 + 24),
             a2,
             a1,
             &GUID_NULL,
             1024,
             8,
             v9,
             0,
             0,
             0);
  if ( result < 0 )
    return (*(int (__thiscall **)(_DWORD, int, int, GUID *, int, int, _DWORD *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 24))(
             *(_DWORD *)(*(_DWORD *)a2 + 24),
             a2,
             a1,
             &GUID_NULL,
             1024,
             4,
             v9,
             0,
             0,
             0);
  return result;
}
