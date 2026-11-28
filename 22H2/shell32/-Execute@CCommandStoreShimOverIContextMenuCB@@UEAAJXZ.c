/*
 * XREFs of ?Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ @ 0x18033E510
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z @ 0x18033F9C8 (-_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z.c)
 *     CreateDataObjectFromShellItemArray @ 0x18033FE9C (CreateDataObjectFromShellItemArray.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandStoreShimOverIContextMenuCB::Execute(CCommandStoreShimOverIContextMenuCB *this, __int64 a2)
{
  int v3; // ebx
  struct IDataObject *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 22) )
  {
    v5 = 0LL;
    v3 = CreateDataObjectFromShellItemArray(*((_QWORD *)this + 5), a2, &v5);
    if ( v3 >= 0 )
      v3 = CCommandStoreShimOverIContextMenuCB::_ValidateOrInvokeVerb(
             (CCommandStoreShimOverIContextMenuCB *)((char *)this - 24),
             v5,
             1);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v5);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
