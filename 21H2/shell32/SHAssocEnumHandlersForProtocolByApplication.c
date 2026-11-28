/*
 * XREFs of SHAssocEnumHandlersForProtocolByApplication @ 0x1802A95C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHAssocEnumHandlersForProtocolByApplication(
        PCWSTR protocol,
        const IID *const riid,
        void **enumHandlers)
{
  return sub_18000E1A4((__int64)protocol, 0, (__int64)riid, enumHandlers);
}
