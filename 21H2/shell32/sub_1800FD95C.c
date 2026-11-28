/*
 * XREFs of sub_1800FD95C @ 0x1800FD95C
 * Callers:
 *     sub_1800FC8C0 @ 0x1800FC8C0 (sub_1800FC8C0.c)
 *     sub_1800FCD30 @ 0x1800FCD30 (sub_1800FCD30.c)
 *     sub_180478464 @ 0x180478464 (sub_180478464.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 */

__int64 __fastcall sub_1800FD95C(LPCWSTR lpString2)
{
  __int64 v2; // rsi
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  int *v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  int i; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  v2 = 0LL;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  sub_18005844C(v3 + 7);
  v5 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v4) + 224);
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0;
  for ( i = 0; i < v7; ++i )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v6);
    v10 = sub_180049680(*(int **)(v9 + 224), i);
    v2 = v10;
    if ( v10 )
    {
      if ( !lstrcmpiW(*(LPCWSTR *)(v10 + 112), lpString2) )
      {
        v11 = Global_WindowsStorage_Untyped_MountPoint(v6);
        sub_180047A80(*(_QWORD *)(v11 + 224), i);
        break;
      }
      v2 = 0LL;
    }
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  return v2;
}
