/*
 * XREFs of sub_1804BA5A8 @ 0x1804BA5A8
 * Callers:
 *     sub_1804B93D0 @ 0x1804B93D0 (sub_1804B93D0.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 */

__int64 __fastcall sub_1804BA5A8(__int64 a1)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  int *v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  sub_18005844C(v2 + 7);
  v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 232);
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 > 0 )
  {
    while ( 1 )
    {
      v8 = Global_WindowsStorage_Untyped_MountPoint(v5);
      v9 = sub_180049680(*(int **)(v8 + 232), v7);
      if ( v9 )
      {
        if ( v9 == a1 )
          break;
      }
      if ( ++v7 >= v6 )
        goto LABEL_10;
    }
    v10 = Global_WindowsStorage_Untyped_MountPoint(v5);
    sub_180047A80(*(_QWORD *)(v10 + 232), v7);
  }
LABEL_10:
  v11 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
  return 0LL;
}
