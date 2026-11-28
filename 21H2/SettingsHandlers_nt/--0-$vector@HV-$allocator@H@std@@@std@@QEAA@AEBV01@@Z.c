/*
 * XREFs of ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x18018F598
 * Callers:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18018F4AC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x18019BBBC (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801AC9C0 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 * Callees:
 *     ?allocate@?$allocator@H@std@@QEAAPEAH_K@Z @ 0x18018F628 (-allocate@-$allocator@H@std@@QEAAPEAH_K@Z.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<int>::vector<int>(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbx
  char *v6; // rax
  char *v7; // rdi
  size_t v8; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)a2 != v4 )
  {
    v5 = (v4 - *(_QWORD *)a2) >> 2;
    v6 = (char *)std::allocator<int>::allocate(a1, v5);
    *a1 = v6;
    v7 = v6;
    a1[1] = v6;
    a1[2] = &v6[4 * v5];
    v8 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    memmove_0(v6, *(const void **)a2, v8);
    a1[1] = &v7[v8];
  }
  return a1;
}
