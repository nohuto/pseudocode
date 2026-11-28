/*
 * XREFs of ?_CreateCommand@CWakeUI@@AAEJIPAPAUIPopupCommand@@@Z @ 0x69C42DA5
 * Callers:
 *     ?_SetPopupCommand@CWakeUI@@AAEJI@Z @ 0x69C42F72 (-_SetPopupCommand@CWakeUI@@AAEJI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$Callback@UIPopupCommandHandler@@VCWakeUI@@PAUIPopupWindow@@PAUIPopupCommand@@@WRL@Microsoft@@YG?AV?$ComPtr@UIPopupCommandHandler@@@01@PAVCWakeUI@@P83@AEJPAUIPopupWindow@@PAUIPopupCommand@@@Z@Z @ 0x69C42182 (--$Callback@UIPopupCommandHandler@@VCWakeUI@@PAUIPopupWindow@@PAUIPopupCommand@@@WRL@Microsoft@@.c)
 *     ??0CWakeUIPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z @ 0x69C42394 (--0CWakeUIPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z.c)
 */

int __thiscall CWakeUI::_CreateCommand(CWakeUI *this, unsigned int a2, struct IPopupCommand **a3)
{
  struct IPopupCommand **v3; // edi
  int v4; // ebx
  struct IPopupCommandHandler *v5; // esi
  CWakeUIPopupCommand *v6; // eax
  void *v7; // ecx
  void *v9; // [esp+10h] [ebp-8h] BYREF
  struct IPopupCommandHandler *v10; // [esp+14h] [ebp-4h] BYREF

  v3 = a3;
  v4 = 0;
  *a3 = 0;
  v5 = 0;
  v10 = (struct IPopupCommandHandler *)*Microsoft::WRL::Callback<IPopupCommandHandler,CWakeUI,IPopupWindow *,IPopupCommand *>(
                                          &v9,
                                          (int)this,
                                          (int)CWakeUI::OnDismissCommand,
                                          0);
  v6 = (CWakeUIPopupCommand *)operator new(0x14u);
  if ( v6 )
    v5 = CWakeUIPopupCommand::CWakeUIPopupCommand(v6, a2, v10);
  v7 = v9;
  v10 = v5;
  if ( v9 )
  {
    v9 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    v3 = a3;
  }
  if ( v5 )
  {
    v10 = 0;
    *v3 = v5;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  return v4;
}
