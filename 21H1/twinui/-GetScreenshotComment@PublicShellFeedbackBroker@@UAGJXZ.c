/*
 * XREFs of ?GetScreenshotComment@PublicShellFeedbackBroker@@UAGJXZ @ 0x10266910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall PublicShellFeedbackBroker::GetScreenshotComment(PublicShellFeedbackBroker *this)
{
  int v1; // ecx
  int v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v1 = *((_DWORD *)this + 9);
  if ( !v1 )
  {
    v2 = -2147019873;
    v3 = 285;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (void *)v2,
      v5,
      v6,
      savedregs);
    return v2;
  }
  v2 = (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v1 + 40))(
         *(_DWORD *)(*(_DWORD *)v1 + 40),
         *((_DWORD *)this + 9));
  if ( v2 < 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 9);
    v3 = 287;
    goto LABEL_3;
  }
  return 0;
}
