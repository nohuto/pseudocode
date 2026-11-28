/*
 * XREFs of sub_18053BCFC @ 0x18053BCFC
 * Callers:
 *     sub_18053BD90 @ 0x18053BD90 (sub_18053BD90.c)
 * Callees:
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180538924 @ 0x180538924 (sub_180538924.c)
 */

__int64 __fastcall sub_18053BCFC(__int64 a1, IPropertyBag *a2, __int64 a3)
{
  int v3; // ebx
  __int64 v5; // rdx
  __int64 value; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+40h] [rbp+18h] BYREF

  value = a1;
  v3 = 0;
  if ( a3 && (int)sub_1800B8D60(a3, (__int64)L"ProgressAggregatorProvider", (__int64)&iid, &v8) >= 0 )
  {
    v3 = sub_180538924(v8, v5, &value);
    if ( v3 >= 0 )
      v3 = PSPropertyBag_WriteDWORD(a2, L"AggregatorCookie", value);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v8)[2])(v8);
  }
  return (unsigned int)v3;
}
