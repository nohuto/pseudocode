/*
 * XREFs of ?_EnumHKCR@CFTEnumAssocInfo@@IAEJKPAGK@Z @ 0x69C5DC32
 * Callers:
 *     ?Next@CFTEnumAssocInfo@@UAGJPAPAUIAssocInfo@@@Z @ 0x69C5DAB0 (-Next@CFTEnumAssocInfo@@UAGJPAPAUIAssocInfo@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IAEHKPBG@Z @ 0x69C5DD05 (-_EnumKCRSkip@CFTEnumAssocInfo@@IAEHKPBG@Z.c)
 */

int __thiscall CFTEnumAssocInfo::_EnumHKCR(
        CFTEnumAssocInfo *this,
        unsigned int a2,
        const unsigned __int16 *lpName,
        unsigned int a4)
{
  WCHAR *v4; // eax
  int v6; // ebx
  int v7; // edi
  LSTATUS v8; // eax
  bool v9; // zf
  DWORD cchName; // [esp+10h] [ebp-8h] BYREF

  v4 = (WCHAR *)lpName;
  v6 = 1;
  *lpName = 0;
  do
  {
    cchName = 260;
    v7 = 1;
    v8 = RegEnumKeyExW(HKEY_CLASSES_ROOT, *((_DWORD *)this + 135), v4, &cchName, 0, 0, 0, 0);
    ++*((_DWORD *)this + 135);
    v9 = v8 == 259;
    v4 = (WCHAR *)lpName;
    if ( v9 )
    {
      v6 = 0;
    }
    else
    {
      if ( *lpName == 42 )
        continue;
      if ( (a2 & 1) != 0 && *lpName != 46 && *((_DWORD *)this + 134) )
        goto LABEL_7;
      v9 = CFTEnumAssocInfo::_EnumKCRSkip(this, a2, lpName) == 0;
      v4 = (WCHAR *)lpName;
      if ( v9 )
      {
        v7 = 0;
LABEL_7:
        v6 = 0;
      }
    }
  }
  while ( v6 );
  if ( !*((_DWORD *)this + 134) && !v7 && *v4 == 46 )
    *((_DWORD *)this + 134) = 1;
  return v7;
}
