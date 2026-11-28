/*
 * XREFs of sub_1803AEF40 @ 0x1803AEF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803AEF40(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        void (__fastcall ***a3)(_QWORD, void *, __int64))
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 )
    return sub_1803AEE10(v4, a2, a3);
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 )
    return sub_1803AEE10(v4, a2, a3);
  else
    return 2147500037LL;
}
