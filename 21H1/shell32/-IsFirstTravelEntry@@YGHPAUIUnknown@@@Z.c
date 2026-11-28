/*
 * XREFs of ?IsFirstTravelEntry@@YGHPAUIUnknown@@@Z @ 0x69CB4124
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 */

BOOL __thiscall IsFirstTravelEntry(IUnknown *this)
{
  BOOL v1; // edi
  int v3; // [esp+4h] [ebp-Ch] BYREF
  void *v4; // [esp+8h] [ebp-8h] BYREF
  void *ppvOut; // [esp+Ch] [ebp-4h] BYREF

  ppvOut = 0;
  v1 = 1;
  if ( IUnknown_QueryService(
         this,
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    v4 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)ppvOut + 16))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 16),
           ppvOut,
           &v4) >= 0 )
    {
      v3 = 0;
      v1 = (*(int (__thiscall **)(_DWORD, void *, void *, int, int *))(*(_DWORD *)v4 + 28))(
             *(_DWORD *)(*(_DWORD *)v4 + 28),
             v4,
             ppvOut,
             -1,
             &v3) < 0;
      wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>(&v3);
    }
    wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&v4);
  }
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&ppvOut);
  return v1;
}
