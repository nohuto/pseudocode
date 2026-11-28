/*
 * XREFs of ?GetSelectedHandler@CAutoPlayHandlerChooser@@MAEJPAPAUIAutoplayHandler@@@Z @ 0x101CB3E0
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AAEJG@Z @ 0x101D1DD5 (-_InvokeAndClose@CAutoplayDialog@@AAEJG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CAutoPlayHandlerChooser::GetSelectedHandler(CAutoPlayHandlerChooser *this, struct IAutoplayHandler **a2)
{
  int v2; // edx
  struct IAutoplayHandler *v3; // ecx

  v2 = -2147467259;
  v3 = (struct IAutoplayHandler *)*((_DWORD *)this + 45);
  *a2 = v3;
  if ( v3 )
  {
    (*(void (__fastcall **)(_DWORD, int, struct IAutoplayHandler *))(*(_DWORD *)v3 + 4))(
      *(_DWORD *)(*(_DWORD *)v3 + 4),
      -2147467259,
      v3);
    return 0;
  }
  return v2;
}
