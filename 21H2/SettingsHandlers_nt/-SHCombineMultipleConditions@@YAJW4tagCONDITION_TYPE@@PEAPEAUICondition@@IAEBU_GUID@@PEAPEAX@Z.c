/*
 * XREFs of ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802032B8
 * Callers:
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x180213C7C (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
 * Callees:
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C5048 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCombineMultipleConditions(
        enum tagCONDITION_TYPE a1,
        struct ICondition **a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  int Instance; // ebx
  const struct _GUID *v8; // [rsp+20h] [rbp-38h]
  struct IConditionFactory2 *v9; // [rsp+30h] [rbp-28h] BYREF
  void *v10; // [rsp+38h] [rbp-20h] BYREF

  v10 = 0LL;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v9);
  if ( Instance >= 0 )
  {
    Instance = SHCombineMultipleConditionsEx((const struct _GUID *)1, a2, 0x13u, v9, v8, &v10);
    ((void (__fastcall *)(struct IConditionFactory2 *))v9->lpVtbl->Release)(v9);
  }
  *a5 = v10;
  return (unsigned int)Instance;
}
