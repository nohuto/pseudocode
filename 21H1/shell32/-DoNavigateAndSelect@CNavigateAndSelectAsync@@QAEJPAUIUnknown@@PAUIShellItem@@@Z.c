/*
 * XREFs of ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QAEJPAUIUnknown@@PAUIShellItem@@@Z @ 0x69B31C1F
 * Callers:
 *     ?NavigateAndSelectItem@@YGJPAUIUnknown@@PAUIShellItem@@@Z @ 0x69B31E09 (-NavigateAndSelectItem@@YGJPAUIUnknown@@PAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MarshalToGIT@@YGJPAUIUnknown@@ABU_GUID@@PAK@Z @ 0x69902DBF (-MarshalToGIT@@YGJPAUIUnknown@@ABU_GUID@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CNavigateAndSelectAsync@@QAEKXZ @ 0x69B3213F (-Release@CNavigateAndSelectAsync@@QAEKXZ.c)
 */

int __thiscall CNavigateAndSelectAsync::DoNavigateAndSelect(
        struct IUnknown *this,
        IUnknown *punk,
        struct IShellItem *a3)
{
  int v4; // edi
  signed int LastError; // eax
  bool v6; // sf
  const struct _GUID *v8; // [esp+0h] [ebp-14h]
  const struct _GUID *v9; // [esp+0h] [ebp-14h]
  unsigned int *v10; // [esp+4h] [ebp-10h]
  unsigned int *v11; // [esp+4h] [ebp-10h]
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  v4 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_SInPlaceBrowser,
         &_GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = MarshalToGIT((int)&_GUID_000214e2_0000_0000_c000_000000000046, (int)ppvOut, this + 1, v8, v10);
    if ( v4 >= 0 )
    {
      v4 = MarshalToGIT((int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (int)a3, this + 2, v9, v11);
      if ( v4 >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this);
        v4 = 0;
        if ( !SHCreateThread(CNavigateAndSelectAsync::s_InvokeThreadProc, this, 0x28u, 0) )
        {
          LastError = GetLastError();
          v4 = LastError;
          v6 = LastError < 0;
          if ( LastError > 0 )
          {
            v4 = (unsigned __int16)LastError | 0x80070000;
            v6 = 1;
          }
          if ( v6 )
            CNavigateAndSelectAsync::Release((CNavigateAndSelectAsync *)this);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v4;
}
