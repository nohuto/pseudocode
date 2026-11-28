/*
 * XREFs of ?QueryService@CEnumThread@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C29880
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?QueryInterface@CEnumThread@@UAGJABU_GUID@@PAPAX@Z @ 0x69C29820 (-QueryInterface@CEnumThread@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellView@@@@QAEJABU_GUID@@PAPAX@Z @ 0x69C2A3F5 (-Unmarshal@-$CMarshalInterfaceOnce@UIShellView@@@@QAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CEnumThread::QueryService(void **this, const struct _GUID *a2, struct _GUID *riid, void **ppv)
{
  int v4; // edi
  void *v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-8h]
  const struct _GUID *v8; // [esp+4h] [ebp-4h]

  v4 = -2147467262;
  *ppv = 0;
  if ( IsEqualGUID(v7, v8) )
    return CEnumThread::QueryInterface((CEnumThread *)(this - 1), riid, ppv);
  if ( this[14] )
    CMarshalInterfaceOnce<IShellView>::Unmarshal(&_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, this + 15);
  v5 = this[15];
  if ( v5 )
    return (*(int (__thiscall **)(_DWORD, void *, const struct _GUID *, struct _GUID *, void **))(*(_DWORD *)v5 + 12))(
             *(_DWORD *)(*(_DWORD *)v5 + 12),
             v5,
             a2,
             riid,
             ppv);
  return v4;
}
