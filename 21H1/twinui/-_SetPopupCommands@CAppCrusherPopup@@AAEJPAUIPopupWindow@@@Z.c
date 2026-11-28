/*
 * XREFs of ?_SetPopupCommands@CAppCrusherPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101B4003
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UAGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUtagRECT@@@Z @ 0x101B3920 (-Initialize@CAppCrusherPopup@@UAGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATE.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     ?_CreateCommand@CAppCrusherPopup@@AAEJIPAPAUIPopupCommand@@@Z @ 0x101B3DE5 (-_CreateCommand@CAppCrusherPopup@@AAEJIPAPAUIPopupCommand@@@Z.c)
 */

int __thiscall CAppCrusherPopup::_SetPopupCommands(CAppCrusherPopup *this, struct IPopupWindow *a2)
{
  int v2; // esi
  struct IPopupCommand *v4; // [esp+4h] [ebp-4h] BYREF

  v4 = 0;
  v2 = CAppCrusherPopup::_CreateCommand(this, (unsigned int)this, &v4);
  if ( v2 >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, int, struct IPopupCommand **))(*(_DWORD *)a2 + 32))(
           *(_DWORD *)(*(_DWORD *)a2 + 32),
           a2,
           1,
           &v4);
  SafeRelease<IImageList2>((int *)&v4);
  return v2;
}
