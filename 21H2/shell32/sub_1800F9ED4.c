/*
 * XREFs of sub_1800F9ED4 @ 0x1800F9ED4
 * Callers:
 *     sub_1800F9E0C @ 0x1800F9E0C (sub_1800F9E0C.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

_BOOL8 __fastcall sub_1800F9ED4(LPCWSTR pszStr2)
{
  BOOL v2; // ebx
  int *v4; // rcx
  int v5; // esi
  int v6; // ebp
  const WCHAR *v7; // rax

  if ( SHGetValueW(HKEY_CURRENT_USER, L"Control Panel\\don't load", pszStr2, 0LL, 0LL, 0LL)
    && SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\don't load",
         pszStr2,
         0LL,
         0LL,
         0LL) )
  {
    v2 = 0;
    AcquireSRWLockShared(&stru_180704F58);
    v4 = (int *)qword_180702C78;
    if ( qword_180702C78 )
    {
      v5 = *(_DWORD *)qword_180702C78;
      v6 = 0;
      if ( *(int *)qword_180702C78 > 0 )
      {
        while ( !v2 )
        {
          v7 = (const WCHAR *)sub_180049680(v4, v6);
          v2 = StrCmpICW(v7, pszStr2) == 0;
          if ( ++v6 >= v5 )
            break;
          v4 = (int *)qword_180702C78;
        }
      }
    }
    ReleaseSRWLockShared(&stru_180704F58);
  }
  else
  {
    return 1;
  }
  return v2;
}
