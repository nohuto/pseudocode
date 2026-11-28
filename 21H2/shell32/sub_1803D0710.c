/*
 * XREFs of sub_1803D0710 @ 0x1803D0710
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010846C @ 0x18010846C (sub_18010846C.c)
 */

__int64 __fastcall sub_1803D0710(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax

  v2 = *(_DWORD *)(a2 + 12);
  if ( v2 == *(_DWORD *)(a1 + 12) )
    return sub_18010846C(
             a1,
             0x1001u,
             (const WCHAR *)(*(_QWORD *)(a1 + 16) + 2LL * *(int *)(a1 + 8)),
             -1,
             (const WCHAR *)(*(_QWORD *)(a2 + 16) + 2LL * *(int *)(a2 + 8)),
             -1);
  else
    return v2 < *(_DWORD *)(a1 + 12) ? 1 : -1;
}
