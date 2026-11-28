/*
 * XREFs of sub_1804256A0 @ 0x1804256A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804256A0(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v5)(_QWORD, __int64, _QWORD *); // rcx

  *a4 = 0LL;
  if ( a2 >= *(_DWORD *)(a1 + 32) )
    return 2147943568LL;
  v5 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 24) + 8LL * a2);
  return (**v5)(v5, a3, a4);
}
