/*
 * XREFs of ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AAEJPBG@Z @ 0x69AE300E
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AAEJXZ @ 0x69AE3084 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetCanonicalCommand@@YGJPBGABU_GUID@@PAPAX@Z @ 0x698C3564 (-GetCanonicalCommand@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

HRESULT __thiscall CTopViewCommandEnumerator::_AddCanonicalCommand(HDPA *this, const unsigned __int16 *a2)
{
  int v3; // ecx
  HRESULT CanonicalCommand; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-10h]
  void **v7; // [esp+4h] [ebp-Ch]
  void *p; // [esp+8h] [ebp-8h] BYREF

  CanonicalCommand = GetCanonicalCommand(
                       (int)&_GUID_00000000_0000_0000_c000_000000000046,
                       (int)a2,
                       (const unsigned __int16 *)&p,
                       v6,
                       v7);
  if ( CanonicalCommand >= 0 )
  {
    CanonicalCommand = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(this + 14, p, v3);
    if ( CanonicalCommand >= 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
  }
  return CanonicalCommand;
}
