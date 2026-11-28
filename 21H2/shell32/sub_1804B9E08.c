/*
 * XREFs of sub_1804B9E08 @ 0x1804B9E08
 * Callers:
 *     sub_1800AC240 @ 0x1800AC240 (sub_1800AC240.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1803BE9A4 @ 0x1803BE9A4 (sub_1803BE9A4.c)
 */

__int64 __fastcall sub_1804B9E08(__int64 a1)
{
  _RTL_RUN_ONCE *v1; // rax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  void *v7; // rcx
  __int64 v8; // rax

  v1 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  sub_18005844C(v1 + 7);
  v3 = 0;
  v4 = Global_WindowsStorage_Untyped_MountPoint(v2) + 264;
  do
    sub_1803BE9A4((__int64 *)(v4 + 32LL * (int)v3++ + 8));
  while ( v3 < 0x1A );
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  v7 = *(void **)(v6 + 232);
  if ( v7 )
  {
    sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804B9210, 0LL);
    *(_QWORD *)(v6 + 232) = 0LL;
  }
  v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
  return 0LL;
}
