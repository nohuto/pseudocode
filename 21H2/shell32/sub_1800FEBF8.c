/*
 * XREFs of sub_1800FEBF8 @ 0x1800FEBF8
 * Callers:
 *     sub_1800FEAD0 @ 0x1800FEAD0 (sub_1800FEAD0.c)
 *     sub_1801F34BC @ 0x1801F34BC (sub_1801F34BC.c)
 *     sub_18023174C @ 0x18023174C (sub_18023174C.c)
 *     sub_180245A54 @ 0x180245A54 (sub_180245A54.c)
 *     sub_18044A6F0 @ 0x18044A6F0 (sub_18044A6F0.c)
 *     sub_18046FBDC @ 0x18046FBDC (sub_18046FBDC.c)
 *     sub_1804B9560 @ 0x1804B9560 (sub_1804B9560.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 */

__int64 __fastcall sub_1800FEBF8(__int64 a1, __int64 *a2)
{
  unsigned int v3; // esi
  unsigned int v4; // ebx
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax

  *a2 = 0LL;
  v3 = a1;
  v4 = -2147024809;
  if ( (unsigned int)a1 <= 0x19 )
  {
    v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
    sub_18005844C(v5 + 7);
    v4 = -2147467260;
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1124) )
      v4 = sub_1800AC0B0(v3, a2);
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
  }
  return v4;
}
