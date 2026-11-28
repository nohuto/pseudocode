/*
 * XREFs of ?SetSite@CXElementModuleInner@@UAGJPAUIUnknown@@@Z @ 0x69BF2430
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CXElementModuleInner::SetSite(CXElementModuleInner *this, struct IUnknown *punk)
{
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  if ( punk )
  {
    if ( IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_PerLayoutPropertyBag,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"NoFolderBand", 1);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    if ( !*((_DWORD *)this + 8) )
      IUnknown_QueryService(
        punk,
        &_GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
        &_GUID_e2d2f506_0441_46af_83f9_c51458e3a19e,
        (void **)this + 8);
  }
  IUnknown_Set((IUnknown **)this + 1, punk);
  return 0;
}
