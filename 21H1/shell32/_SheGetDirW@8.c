/*
 * XREFs of _SheGetDirW@8 @ 0x69A1B451
 * Callers:
 *     _SheGetDirA@8 @ 0x69A1B3D0 (_SheGetDirA@8.c)
 *     _SheSetCurDrive@4 @ 0x69A1B590 (_SheSetCurDrive@4.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SheGetEnvVarW@4 @ 0x69A1B4F4 (_SheGetEnvVarW@4.c)
 */

BOOL __usercall SheGetDirW@<eax>(WCHAR *a1@<edx>, int a2@<ecx>, int a3@<ebx>)
{
  WCHAR v6; // bx
  wchar_t *EnvVarW; // eax
  size_t v8; // [esp-4h] [ebp-18h]
  const wchar_t *v9; // [esp+4h] [ebp-10h]
  WCHAR Name[2]; // [esp+8h] [ebp-Ch] BYREF
  wchar_t v11[2]; // [esp+Ch] [ebp-8h] BYREF

  if ( !a2 )
  {
    GetCurrentDirectoryW(0x104u, a1);
    return 0;
  }
  LODWORD(v8) = a3;
  Name[0] = 61;
  v6 = a2 + 64;
  wcscpy(v11, L":");
  Name[1] = a2 + 64;
  EnvVarW = (wchar_t *)SheGetEnvVarW(Name);
  if ( EnvVarW )
  {
    if ( StringCchCopyW(EnvVarW, v8, v9) < 0 )
      return 1;
  }
  else
  {
    *a1 = v6;
    a1[1] = 58;
    a1[2] = 92;
    a1[3] = 0;
  }
  return GetFileAttributesW(a1) == -1;
}
