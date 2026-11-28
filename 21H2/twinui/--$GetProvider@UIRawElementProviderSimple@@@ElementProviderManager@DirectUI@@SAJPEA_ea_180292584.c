/*
 * XREFs of ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAVInvokeHelper@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180292584
 * Callers:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180292534 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(
        struct DirectUI::Element *a1,
        struct DirectUI::InvokeHelper *a2,
        _QWORD *a3)
{
  int v3; // ebx
  struct DirectUI::ElementProvider *v7; // rax
  __int64 v8; // rbx
  __int64 ClassInfoPtr; // rax
  int v10; // eax
  struct DirectUI::ElementProvider *v12; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = 0;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, GUID *))(*(_QWORD *)a1 + 304LL))(
           a1,
           &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c);
    if ( v3 == -2147467263 )
    {
      v7 = DirectUI::ElementProviderManager::Find(a1);
      v12 = v7;
      if ( v7 )
      {
LABEL_11:
        v3 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v7 + 2))(
               (__int64)v7 + 16,
               &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
               a3);
        (*(void (__fastcall **)(char *))(*((_QWORD *)v12 + 2) + 16LL))((char *)v12 + 16);
        return (unsigned int)v3;
      }
      v3 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::InvokeHelper *, struct DirectUI::ElementProvider **))(*(_QWORD *)a1 + 312LL))(
             a1,
             a2,
             &v12);
      if ( v3 == -2147467263 )
      {
        v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a1 + 280LL))(a1);
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 80LL))(v8, ClassInfoPtr) )
          v10 = DirectUI::HWNDElementProvider::Create(a1, a2, &v12);
        else
          v10 = DirectUI::ElementProvider::Create(a1, a2, &v12);
        v3 = v10;
      }
      if ( v3 >= 0 )
      {
        v7 = v12;
        goto LABEL_11;
      }
    }
  }
  return (unsigned int)v3;
}
