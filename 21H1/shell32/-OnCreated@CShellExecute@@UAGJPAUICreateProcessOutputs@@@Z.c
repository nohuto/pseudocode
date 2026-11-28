/*
 * XREFs of ?OnCreated@CShellExecute@@UAGJPAUICreateProcessOutputs@@@Z @ 0x69A384B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CShellExecute::OnCreated(CShellExecute *this, struct ICreateProcessOutputs *a2)
{
  void *ppvOut[5]; // [esp+14h] [ebp-14h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, struct ICreateProcessOutputs *, char *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         (char *)this + 88) >= 0
    && (*((_DWORD *)this + 23) & 0x2000000) != 0 )
  {
    WaitForInputIdle(*((HANDLE *)this + 22), 0xEA60u);
  }
  ppvOut[0] = 0;
  ppvOut[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 32),
         &IID_ICreatedProcess,
         &_GUID_c2b937aa_3110_4398_8a56_f34c6342d244,
         ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, struct ICreateProcessOutputs *))(*(_DWORD *)ppvOut[0] + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
      ppvOut[0],
      a2);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvOut);
  return 0;
}
