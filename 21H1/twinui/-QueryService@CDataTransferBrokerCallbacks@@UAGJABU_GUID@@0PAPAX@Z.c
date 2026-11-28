/*
 * XREFs of ?QueryService@CDataTransferBrokerCallbacks@@UAGJABU_GUID@@0PAPAX@Z @ 0x10369490
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CDataTransferBrokerCallbacks::QueryService(
        CDataTransferBrokerCallbacks *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  *a4 = 0;
  if ( IsEqualGUID(v5, savedregs) )
    return (**((int (__thiscall ***)(_DWORD, char *, const struct _GUID *, void **))this - 6))(
             **((_DWORD **)this - 6),
             (char *)this - 24,
             a3,
             a4);
  else
    return -2147467263;
}
