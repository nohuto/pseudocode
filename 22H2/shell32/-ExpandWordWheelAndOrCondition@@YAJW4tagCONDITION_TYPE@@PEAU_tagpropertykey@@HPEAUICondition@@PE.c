/*
 * XREFs of ?ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180543298
 * Callers:
 *     ExpandWordWheelCondition @ 0x180544940 (ExpandWordWheelCondition.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801E0000 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E15B0 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E1860 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ExpandWordWheelCondition @ 0x180544940 (ExpandWordWheelCondition.c)
 */

__int64 __fastcall ExpandWordWheelAndOrCondition(
        unsigned int a1,
        struct _tagpropertykey *a2,
        int a3,
        struct ICondition *a4,
        struct IConditionFactory2 *a5,
        int a6,
        const struct _GUID *a7,
        void **a8)
{
  void **v8; // r13
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rax
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  int Instance; // ebx
  int v13; // edi
  int v14; // r14d
  int v15; // eax
  void *v20; // [rsp+68h] [rbp-39h] BYREF
  struct ICondition *v21; // [rsp+70h] [rbp-31h] BYREF
  struct IObjectArray *v22; // [rsp+78h] [rbp-29h] BYREF
  void *v23; // [rsp+80h] [rbp-21h] BYREF
  struct IEnumUnknown *v24; // [rsp+88h] [rbp-19h] BYREF

  v8 = a8;
  GetSubConditions = a4->lpVtbl->GetSubConditions;
  v23 = 0LL;
  LODWORD(v20) = a3;
  Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))GetSubConditions)(
               a4,
               &GUID_00000100_0000_0000_c000_000000000046,
               &v24);
  if ( Instance >= 0 )
  {
    Instance = CEnumerableObjectCollection::CreateInstance(v11, v10, (void **)&v22);
    if ( Instance >= 0 )
    {
      v21 = 0LL;
      v13 = 0;
      v14 = (int)v20;
      do
      {
        if ( (int)SHNextObjectFromEnumUnknown(v24, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v21) < 0 )
          break;
        Instance = ExpandWordWheelCondition(a2, v14, v21, a5, a6, (int)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v20);
        if ( !Instance )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectArray *, void *))v22->lpVtbl[1].QueryInterface)(v22, v20);
          if ( Instance >= 0 )
            ++v13;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
        }
        ((void (__fastcall *)(struct ICondition *))v21->lpVtbl->Release)(v21);
      }
      while ( Instance >= 0 );
      v8 = a8;
      if ( Instance >= 0 )
      {
        if ( v13 )
          v15 = SHCreateAndOrConditionEx(a1, v22, a5, a7, &v23);
        else
          v15 = ((__int64 (__fastcall *)(struct ICondition *, const struct _GUID *, void **))a4->lpVtbl->QueryInterface)(
                  a4,
                  a7,
                  &v23);
        Instance = v15;
      }
      ((void (__fastcall *)(struct IObjectArray *))v22->lpVtbl->Release)(v22);
    }
    ((void (__fastcall *)(struct IEnumUnknown *))v24->lpVtbl->Release)(v24);
  }
  *v8 = v23;
  return (unsigned int)Instance;
}
