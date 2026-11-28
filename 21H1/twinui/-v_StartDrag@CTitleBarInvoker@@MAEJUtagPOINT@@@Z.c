/*
 * XREFs of ?v_StartDrag@CTitleBarInvoker@@MAEJUtagPOINT@@@Z @ 0x10238720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CTitleBarInvoker::v_StartDrag(CTitleBarInvoker *this, struct tagPOINT a2)
{
  void **v3; // edi
  void *Service; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v3 = (void **)((char *)this + 96);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 24);
  Service = (void *)IUnknown_QueryService(
                      *((IUnknown **)this + 2),
                      &_GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
                      &_GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
                      v3);
  if ( (int)Service < 0 )
  {
    v5 = 387;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      Service,
      v7,
      v8,
      savedregs);
    return Service;
  }
  Service = (void *)(*(int (__thiscall **)(_DWORD, void *, LONG, LONG))(*(_DWORD *)*v3 + 36))(
                      *(_DWORD *)(*(_DWORD *)*v3 + 36),
                      *v3,
                      a2.x,
                      a2.y);
  if ( (int)Service < 0 )
  {
    v5 = 388;
    goto LABEL_5;
  }
  return Service;
}
