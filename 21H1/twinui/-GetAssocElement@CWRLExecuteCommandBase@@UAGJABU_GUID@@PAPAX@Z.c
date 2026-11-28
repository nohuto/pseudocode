/*
 * XREFs of ?GetAssocElement@CWRLExecuteCommandBase@@UAGJABU_GUID@@PAPAX@Z @ 0x101E5830
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CWRLExecuteCommandBase::GetAssocElement(CWRLExecuteCommandBase *this, const struct _GUID *a2, void **a3)
{
  _DWORD **v3; // ecx

  *a3 = 0;
  v3 = (_DWORD **)*((_DWORD *)this + 15);
  if ( v3 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v3)(**v3, v3, a2, a3);
  else
    return -2147467262;
}
