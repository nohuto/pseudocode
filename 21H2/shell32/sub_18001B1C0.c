/*
 * XREFs of sub_18001B1C0 @ 0x18001B1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001B1C0(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rcx
  __int64 (__fastcall ***v3)(_QWORD); // rcx

  v1 = *(_QWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 >= *(_QWORD *)(v1 + 32) )
    return 2147650721LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD))(*(_QWORD *)(v1 + 24) + 8 * v2);
  return (**v3)(v3);
}
