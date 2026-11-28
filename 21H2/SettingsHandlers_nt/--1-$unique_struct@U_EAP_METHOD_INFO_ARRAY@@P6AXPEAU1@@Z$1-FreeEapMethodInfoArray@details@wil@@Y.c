/*
 * XREFs of ??1?$unique_struct@U_EAP_METHOD_INFO_ARRAY@@P6AXPEAU1@@Z$1?FreeEapMethodInfoArray@details@wil@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1800A3AF8
 * Callers:
 *     _GetEAPAuthName_::_1_::dtor$0 @ 0x1802358E1 (_GetEAPAuthName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_struct<_EAP_METHOD_INFO_ARRAY,void (*)(_EAP_METHOD_INFO_ARRAY *),&void wil::details::FreeEapMethodInfoArray(_EAP_METHOD_INFO_ARRAY *),std::nullptr_t,0>::~unique_struct<_EAP_METHOD_INFO_ARRAY,void (*)(_EAP_METHOD_INFO_ARRAY *),&void wil::details::FreeEapMethodInfoArray(_EAP_METHOD_INFO_ARRAY *),std::nullptr_t,0>(
        wil::details *a1,
        struct _EAP_METHOD_INFO_ARRAY *a2)
{
  wil::details::FreeEapMethodInfoArray(a1, a2);
}
