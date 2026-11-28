/*
 * XREFs of ??0CGrep@@QAE@PAUIFilter@@PAUIQueryContinue@@@Z @ 0x10307F11
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x1030A36E (-DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

CGrep *__thiscall CGrep::CGrep(CGrep *this, struct IFilter *a2, struct IQueryContinue *a3)
{
  int v4; // ecx

  *((_DWORD *)this + 1) = a3;
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 27) = 1;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  ((void (__thiscall *)(ULONG (__stdcall *)(IFilter *), struct IFilter *))a2->lpVtbl->AddRef)(a2->lpVtbl->AddRef, a2);
  v4 = *((_DWORD *)this + 1);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), *((_DWORD *)this + 1));
  return this;
}
