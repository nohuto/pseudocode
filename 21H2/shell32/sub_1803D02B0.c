/*
 * XREFs of sub_1803D02B0 @ 0x1803D02B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1801EB630 @ 0x1801EB630 (sub_1801EB630.c)
 */

__int64 __fastcall sub_1803D02B0(__int64 a1, _WORD *a2)
{
  BSTR *v2; // rdi
  int v3; // ebx
  __int64 v6; // rax

  v2 = (BSTR *)(a1 + 1328);
  v3 = 0;
  if ( *(_QWORD *)(a1 + 1328) && SysStringLen(*v2) || SysStringLen(a2) )
  {
    SysFreeString(*v2);
    *v2 = 0LL;
    if ( a2 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( a2[v6] );
      v3 = v6;
    }
    sub_1801EB630((const void **)v2, a2, v3);
    sub_1800E2A50(a1 - 56, 1u, 0);
  }
  return 0LL;
}
