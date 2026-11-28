/*
 * XREFs of sub_180477AA8 @ 0x180477AA8
 * Callers:
 *     sub_180478464 @ 0x180478464 (sub_180478464.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

const WCHAR *__fastcall sub_180477AA8(PCWSTR psz2)
{
  const WCHAR *v2; // rdi
  __int64 v3; // rcx
  int *v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rax
  const WCHAR *v8; // rax
  __int64 v9; // rax

  v2 = 0LL;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(psz2) + 248) )
  {
    v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 248);
    if ( v4 )
      v6 = *v4;
    else
      v6 = 0;
    while ( --v6 >= 0 )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
      v8 = (const WCHAR *)sub_180049680(*(int **)(v7 + 248), v6);
      v2 = v8;
      if ( v8 )
      {
        if ( !StrCmpIW(v8, psz2) )
        {
          v9 = Global_WindowsStorage_Untyped_MountPoint(v5);
          sub_180047A80(*(_QWORD *)(v9 + 248), v6);
          return v2;
        }
        v2 = 0LL;
      }
    }
  }
  return v2;
}
