/*
 * XREFs of sub_1804BA1CC @ 0x1804BA1CC
 * Callers:
 *     sub_1804B9C38 @ 0x1804B9C38 (sub_1804B9C38.c)
 *     sub_1804BA320 @ 0x1804BA320 (sub_1804BA320.c)
 * Callees:
 *     sub_180037C5C @ 0x180037C5C (sub_180037C5C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x180460B80 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0.c)
 *     sub_180461AF8 @ 0x180461AF8 (sub_180461AF8.c)
 *     sub_180461BC0 @ 0x180461BC0 (sub_180461BC0.c)
 *     sub_180461C10 @ 0x180461C10 (sub_180461C10.c)
 *     sub_1804BA01C @ 0x1804BA01C (sub_1804BA01C.c)
 *     sub_1804BA494 @ 0x1804BA494 (sub_1804BA494.c)
 */

__int64 __fastcall sub_1804BA1CC(__int64 pData, __int64 a2, const WCHAR *a3, int a4)
{
  int v7; // esi
  __int64 v8; // rax
  int v9; // ebx
  BOOL v10; // ecx

  v7 = -2147024882;
  v8 = sub_1804BA01C(a3);
  *(_QWORD *)(pData + 576) = v8;
  if ( v8 )
  {
    if ( a4 )
      *(_DWORD *)(pData + 584) = 1201;
    v7 = sub_180092E30((_WORD *)(pData + 52), 260LL, a2);
    if ( v7 >= 0 )
    {
      PathCchAddBackslash((PWSTR)(pData + 52), 0x104uLL);
      v9 = 131097;
      if ( !(unsigned int)sub_180037C5C() )
        v9 = 131103;
      sub_180461AF8(
        (__int64 *)pData,
        -2147483647LL,
        (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        *(_QWORD *)(*(_QWORD *)(pData + 576) + 168LL),
        v9);
      if ( (unsigned int)sub_180461C10(pData, 0LL, L"_CommentFromDesktopINI") )
      {
        v10 = (unsigned int)SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0((const WCHAR *)pData)
           && (unsigned int)sub_180461BC0(pData, (__int64)L"Shell");
        *(_DWORD *)(*(_QWORD *)(pData + 576) + 176LL) = v10;
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)(pData + 48), 1u);
        if ( !SHCreateThread(sub_1804BA580, (void *)pData, 8u, 0LL) )
        {
          sub_1800AB7BC(pData);
          sub_1804BA494(pData);
        }
      }
    }
  }
  return (unsigned int)v7;
}
