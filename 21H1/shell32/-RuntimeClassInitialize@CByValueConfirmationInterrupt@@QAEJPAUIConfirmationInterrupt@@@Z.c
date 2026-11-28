/*
 * XREFs of ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QAEJPAUIConfirmationInterrupt@@@Z @ 0x69BD3224
 * Callers:
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PAU2@@Details@WRL@Microsoft@@YGJPAPAUIConfirmationInterrupt@@$$QAPAU3@@Z @ 0x69BD09F1 (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PAU2@@Details@WRL@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Initialize@CByValueOperationInterrupt@@IAEJPAUIOperationInterrupt@@@Z @ 0x69BD2A54 (-Initialize@CByValueOperationInterrupt@@IAEJPAUIOperationInterrupt@@@Z.c)
 */

HRESULT __thiscall CByValueConfirmationInterrupt::RuntimeClassInitialize(
        LPITEMIDLIST *this,
        struct IConfirmationInterrupt *a2)
{
  HRESULT v2; // edi
  int (__thiscall *v3)(_DWORD, struct IConfirmationInterrupt *, IUnknown **); // esi
  IUnknown *punk[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = CByValueOperationInterrupt::Initialize((CByValueOperationInterrupt *)this, a2);
  if ( v2 >= 0 )
  {
    punk[0] = 0;
    punk[4] = 0;
    v3 = *(int (__thiscall **)(_DWORD, struct IConfirmationInterrupt *, IUnknown **))(*(_DWORD *)a2 + 24);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)punk);
    if ( v3(v3, a2, punk) >= 0 )
      v2 = SHGetIDListFromObject(punk[0], this + 16);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, struct IConfirmationInterrupt *, char *))(*(_DWORD *)a2 + 32))(
             *(_DWORD *)(*(_DWORD *)a2 + 32),
             a2,
             (char *)this + 68);
      if ( v2 >= 0 )
        v2 = (*(int (__thiscall **)(_DWORD, struct IConfirmationInterrupt *, char *))(*(_DWORD *)a2 + 36))(
               *(_DWORD *)(*(_DWORD *)a2 + 36),
               a2,
               (char *)this + 72);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)punk);
  }
  return v2;
}
