/*
 * XREFs of sub_18007EC20 @ 0x18007EC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007EF30 @ 0x18007EF30 (sub_18007EF30.c)
 */

__int64 __fastcall sub_18007EC20(__int64 a1, const GUID *a2, IID *a3, void **a4)
{
  __int64 v4; // rax
  unsigned int v5; // r10d
  IUnknown *v8; // rcx

  v4 = *(_QWORD *)&a2->Data1 - 0x47EE3DB0E38FE0F3LL;
  v5 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == 0x47EE3DB0E38FE0F3LL )
    v4 = *(_QWORD *)a2->Data4 - 0x21F54B7FCF2514A3LL;
  if ( v4 )
  {
    v8 = *(IUnknown **)(a1 - 24);
    if ( !v8 )
      return v5;
    return (unsigned int)IUnknown_QueryService(v8, a2, a3, a4);
  }
  else
  {
    return (unsigned int)sub_18007EF30((void *)(a1 - 240), a3, a4);
  }
}
