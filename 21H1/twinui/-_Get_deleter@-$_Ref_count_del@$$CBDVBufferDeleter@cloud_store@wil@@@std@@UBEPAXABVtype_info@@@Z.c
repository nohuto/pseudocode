/*
 * XREFs of ?_Get_deleter@?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UBEPAXABVtype_info@@@Z @ 0x1029E380
 * Callers:
 *     <none>
 * Callees:
 *     ?__crtTypeinfoOperatorEquality_Stub@@YAHABVtype_info@@0@Z @ 0x101278C7 (-__crtTypeinfoOperatorEquality_Stub@@YAHABVtype_info@@0@Z.c)
 */

unsigned int __thiscall std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::_Get_deleter(
        void *this,
        struct type_info *a2)
{
  return __crtTypeinfoOperatorEquality_Stub(
           a2,
           (const struct type_info *)&wil::cloud_store::BufferDeleter `RTTI Type Descriptor') != 0
       ? (unsigned int)this + 16
       : 0;
}
