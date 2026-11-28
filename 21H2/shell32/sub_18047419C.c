/*
 * XREFs of sub_18047419C @ 0x18047419C
 * Callers:
 *     sub_180474204 @ 0x180474204 (sub_180474204.c)
 *     sub_180474420 @ 0x180474420 (sub_180474420.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_18047419C(__int64 a1))()
{
  HDC v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = &off_1805B17D8;
  if ( !RtlDllShutdownInProgress() )
  {
    DeleteObject(*(HGDIOBJ *)(a1 + 80));
    *(_QWORD *)(a1 + 80) = 0LL;
    v2 = *(HDC *)(a1 + 88);
    if ( v2 )
      DeleteDC(v2);
  }
  result = &off_1805CD8E0;
  *(_QWORD *)a1 = &off_1805CD8E0;
  return result;
}
