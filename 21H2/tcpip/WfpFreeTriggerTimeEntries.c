/*
 * XREFs of WfpFreeTriggerTimeEntries @ 0x1C0139F64
 * Callers:
 *     WfpFreeAppSidEntry @ 0x1C0139E5C (WfpFreeAppSidEntry.c)
 *     WfpFreeFilePathEntry @ 0x1C0139E98 (WfpFreeFilePathEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 */

void __fastcall WfpFreeTriggerTimeEntries(_QWORD **a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  while ( v1 != a1 )
  {
    v3 = (_QWORD *)*v1;
    v4 = v1;
    v6 = v1;
    v1 = v3;
    if ( (_QWORD *)v3[1] != v4 || (v5 = (_QWORD *)v4[1], (_QWORD *)*v5 != v4) )
      __fastfail(3u);
    *v5 = v3;
    v3[1] = v5;
    WfpPoolFree(&v6);
  }
}
