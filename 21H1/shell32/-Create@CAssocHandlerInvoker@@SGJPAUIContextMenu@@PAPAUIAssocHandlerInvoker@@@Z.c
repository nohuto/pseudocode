/*
 * XREFs of ?Create@CAssocHandlerInvoker@@SGJPAUIContextMenu@@PAPAUIAssocHandlerInvoker@@@Z @ 0x69AB7BF5
 * Callers:
 *     ?CreateInvoker@CAssocHandler@@UAGJPAUIDataObject@@PAPAUIAssocHandlerInvoker@@@Z @ 0x69AB7C40 (-CreateInvoker@CAssocHandler@@UAGJPAUIDataObject@@PAPAUIAssocHandlerInvoker@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAssocHandlerInvoker@@AAE@PAUIContextMenu@@@Z @ 0x69AB6FD9 (--0CAssocHandlerInvoker@@AAE@PAUIContextMenu@@@Z.c)
 */

int __fastcall CAssocHandlerInvoker::Create(struct IContextMenu *a1, int *a2)
{
  CAssocHandlerInvoker *v4; // eax
  CAssocHandlerInvoker *v5; // ecx
  int v6; // ecx

  v4 = (CAssocHandlerInvoker *)operator new(0x20u);
  if ( v4 )
    v5 = CAssocHandlerInvoker::CAssocHandlerInvoker(v4, a1);
  else
    v5 = 0;
  v6 = v5 != 0 ? (unsigned int)v5 + 8 : 0;
  *a2 = v6;
  return v6 != 0 ? 0 : -2147024882;
}
