/*
 * XREFs of sub_1803E2E44 @ 0x1803E2E44
 * Callers:
 *     sub_1803E20D0 @ 0x1803E20D0 (sub_1803E20D0.c)
 *     sub_1803E2BB0 @ 0x1803E2BB0 (sub_1803E2BB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803E2E44(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 72) || GetCurrentThreadId() == *(_QWORD *)(a1 + 48) )
    return 1;
  return v1;
}
