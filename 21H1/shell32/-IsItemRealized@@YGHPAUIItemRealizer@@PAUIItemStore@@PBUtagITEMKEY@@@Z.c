/*
 * XREFs of ?IsItemRealized@@YGHPAUIItemRealizer@@PAUIItemStore@@PBUtagITEMKEY@@@Z @ 0x69B96AC1
 * Callers:
 *     _EnsureRealizedBatch@16 @ 0x69B97F5E (_EnsureRealizedBatch@16.c)
 *     _EnsureRealizedItem@16 @ 0x69B980C7 (_EnsureRealizedItem@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IsItemRealized@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IItemRealizer *a3,
        struct IItemStore *a4,
        const struct tagITEMKEY *a5)
{
  int result; // eax
  int v6; // [esp+4h] [ebp-8h] BYREF

  result = 1;
  v6 = 1;
  if ( a2 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, int, struct IItemRealizer *, int *))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           a1,
           a3,
           &v6) >= 0 )
      return v6;
    else
      return 0;
  }
  return result;
}
