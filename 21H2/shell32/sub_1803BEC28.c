/*
 * XREFs of sub_1803BEC28 @ 0x1803BEC28
 * Callers:
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 */

__int64 __fastcall sub_1803BEC28(__int64 a1)
{
  unsigned int v2; // ebx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  _RTL_CRITICAL_SECTION *v10; // rax

  v2 = 1;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  sub_18005844C(v3);
  if ( !*(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 240)
    && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1124) )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
    v7 = sub_180049F60(4);
    *(_QWORD *)(v6 + 240) = v7;
    v5 = (unsigned int)-(v7 != 0LL);
    v2 = v7 == 0LL ? 0x8007000E : 0;
  }
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 240) )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v8);
    if ( (unsigned int)sub_18003EE20(*(_QWORD *)(v9 + 240), 0x7FFFFFFF, a1) == -1 )
    {
      v2 = -2147024882;
    }
    else
    {
      v2 = 0;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
    }
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v8);
  LeaveCriticalSection(v10);
  return v2;
}
