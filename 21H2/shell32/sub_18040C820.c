/*
 * XREFs of sub_18040C820 @ 0x18040C820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18040C820(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, _QWORD *); // rcx

  *a2 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 80);
  if ( v2 )
    return (**v2)(v2, &riid, a2);
  else
    return 2147500037LL;
}
