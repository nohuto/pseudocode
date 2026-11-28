/*
 * XREFs of ?SetSite@CContextMenuForwarder@@UEAAJPEAUIUnknown@@@Z @ 0x1803E5F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::SetSite(CContextMenuForwarder *this, struct IUnknown *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v2 + 24LL))(v2, a2);
  else
    return 2147500037LL;
}
