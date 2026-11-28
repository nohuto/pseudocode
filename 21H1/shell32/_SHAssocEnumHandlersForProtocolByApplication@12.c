/*
 * XREFs of _SHAssocEnumHandlersForProtocolByApplication@12 @ 0x69ABBCF0
 * Callers:
 *     <none>
 * Callees:
 *     _SHAssocEnumHandlersForProtocolByApplicationInternal@16 @ 0x69ABBD09 (_SHAssocEnumHandlersForProtocolByApplicationInternal@16.c)
 */

HRESULT __stdcall SHAssocEnumHandlersForProtocolByApplication(
        PCWSTR protocol,
        const IID *const riid,
        void **enumHandlers)
{
  return SHAssocEnumHandlersForProtocolByApplicationInternal(riid, enumHandlers);
}
