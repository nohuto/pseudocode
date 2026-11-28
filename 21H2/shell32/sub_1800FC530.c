/*
 * XREFs of sub_1800FC530 @ 0x1800FC530
 * Callers:
 *     sub_1800FCB40 @ 0x1800FCB40 (sub_1800FCB40.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800FBF70 @ 0x1800FBF70 (sub_1800FBF70.c)
 *     sub_1800FD72C @ 0x1800FD72C (sub_1800FD72C.c)
 *     sub_1800FDF44 @ 0x1800FDF44 (sub_1800FDF44.c)
 *     sub_1800FE4B8 @ 0x1800FE4B8 (sub_1800FE4B8.c)
 */

__int64 __fastcall sub_1800FC530(LPCWSTR lpString2, int a2)
{
  _RTL_RUN_ONCE *v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // ecx

  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  sub_18005844C(v4 + 7);
  v5 = (_DWORD *)sub_1800FE4B8(lpString2);
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  if ( v5 )
  {
    v8 = v5[8];
    if ( a2 == 512 )
    {
      v5[8] = v8 | 4;
      sub_1800FDF44(v5, &pszStart);
      sub_1800FBF70(lpString2, 0);
    }
    else
    {
      v5[8] = v8 & 0xFFFFFFFB;
    }
    sub_1800FD72C(v5);
  }
  return 0LL;
}
