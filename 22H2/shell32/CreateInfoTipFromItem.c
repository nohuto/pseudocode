/*
 * XREFs of CreateInfoTipFromItem @ 0x180267150
 * Callers:
 *     <none>
 * Callees:
 *     CreateInfoTipFromItem2 @ 0x180267180 (CreateInfoTipFromItem2.c)
 */

__int64 __fastcall CreateInfoTipFromItem(
        struct IShellFolder *a1,
        struct _ITEMID_CHILD *a2,
        __int64 a3,
        IID *riid,
        void **ppv)
{
  return CreateInfoTipFromItem2(a1, a2, riid, ppv);
}
