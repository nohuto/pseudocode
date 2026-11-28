/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UWCM_LISTENER_EVENT@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801E5F70
 * Callers:
 *     _CWcmListener::_QueueEvent_::_1_::dtor$1 @ 0x180241E72 (_CWcmListener--_QueueEvent_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<WCM_LISTENER_EVENT,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<WCM_LISTENER_EVENT,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    operator delete(v1);
}
