/*
 * XREFs of ?InvokeForApp@AppBarInvoker@@UAGJPAUIImmersiveApplication@@@Z @ 0x102356F0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z @ 0x1009CFA8 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DismissAllLightDismiss@AppBarInvoker@@AAEXXZ @ 0x10235351 (-DismissAllLightDismiss@AppBarInvoker@@AAEXXZ.c)
 *     ?FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x102353ED (-FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

void *__stdcall AppBarInvoker::InvokeForApp(AppBarInvoker *this, struct IImmersiveApplication *a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  AppBarInvoker::DismissAllLightDismiss((IUnknown **)this - 4);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((int *)this + 7, (int)a2);
  v2 = (void *)AppBarInvoker::FireEvent((AppBarInvoker *)((char *)this - 16), 1, 1);
  v3 = v2;
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      318,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      v2,
      v5,
      v6,
      savedregs);
  return v3;
}
