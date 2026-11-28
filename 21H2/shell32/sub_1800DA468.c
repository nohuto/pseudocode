/*
 * XREFs of sub_1800DA468 @ 0x1800DA468
 * Callers:
 *     sub_1800D9A90 @ 0x1800D9A90 (sub_1800D9A90.c)
 *     sub_1800DA408 @ 0x1800DA408 (sub_1800DA408.c)
 *     sub_180245404 @ 0x180245404 (sub_180245404.c)
 *     sub_18025C708 @ 0x18025C708 (sub_18025C708.c)
 *     sub_1803B8144 @ 0x1803B8144 (sub_1803B8144.c)
 *     sub_18041E6FC @ 0x18041E6FC (sub_18041E6FC.c)
 *     sub_18044A3EC @ 0x18044A3EC (sub_18044A3EC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800DA4CC @ 0x1800DA4CC (sub_1800DA4CC.c)
 */

__int64 __fastcall sub_1800DA468(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  HANDLE v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx

  v5 = OpenMutexW(0x100001u, 0, a2);
  v8 = 0;
  if ( !v5 )
    v5 = (HANDLE)sub_1800DA4CC(v7, v6, a2);
  *a3 = v5;
  if ( !v5 )
    return (unsigned int)sub_1800B4744();
  return v8;
}
