/*
 * XREFs of ?QueryObject@CHostedFlow@@UAGJABU_GUID@@0PAPAX@Z @ 0x101A4630
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CHostedFlow::QueryObject(CHostedFlow *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  *a4 = 0;
  if ( IsEqualGUID(v5, savedregs) && *((_DWORD *)this + 5) )
    return Microsoft::WRL::AgileRef::InternalResolve((CHostedFlow *)((char *)this + 20), a3, a4);
  else
    return -2147024809;
}
