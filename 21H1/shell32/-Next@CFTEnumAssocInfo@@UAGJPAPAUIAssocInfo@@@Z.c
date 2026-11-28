/*
 * XREFs of ?Next@CFTEnumAssocInfo@@UAGJPAPAUIAssocInfo@@@Z @ 0x69C5DAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_EnumHKCR@CFTEnumAssocInfo@@IAEJKPAGK@Z @ 0x69C5DC32 (-_EnumHKCR@CFTEnumAssocInfo@@IAEJKPAGK@Z.c)
 *     ?_EnumProgIDActions@CFTEnumAssocInfo@@IAEJPAGK@Z @ 0x69C5E1F0 (-_EnumProgIDActions@CFTEnumAssocInfo@@IAEJPAGK@Z.c)
 *     ??0CFTAssocInfo@@QAE@XZ @ 0x69C5E2B2 (--0CFTAssocInfo@@QAE@XZ.c)
 */

int __thiscall CFTEnumAssocInfo::Next(void *ecx0, CFTEnumAssocInfo *this, struct IAssocInfo **a3)
{
  struct IAssocInfo *v3; // esi
  int result; // eax
  CFTAssocInfo *v5; // eax
  int v6; // ebx
  unsigned int v7; // [esp+10h] [ebp-210h]
  WCHAR Name[260]; // [esp+14h] [ebp-20Ch] BYREF

  v3 = 0;
  Name[0] = 0;
  *a3 = 0;
  v7 = 0;
  if ( !*((_DWORD *)this + 133) )
  {
    if ( (*((_DWORD *)this + 2) & 7) != 1 )
    {
      if ( (*((_DWORD *)this + 2) & 7) != 2 )
        return -2147024809;
      result = CFTEnumAssocInfo::_EnumHKCR(this, *((_DWORD *)this + 2), Name, (unsigned int)ecx0);
      v7 = 2;
      goto LABEL_11;
    }
LABEL_10:
    result = CFTEnumAssocInfo::_EnumHKCR(this, *((_DWORD *)this + 2), Name, (unsigned int)ecx0);
    v7 = 1;
    goto LABEL_11;
  }
  if ( *((_DWORD *)this + 133) != 2 )
    return -2147024809;
  if ( (*((_DWORD *)this + 2) & 7) == 1 )
    goto LABEL_10;
  if ( (*((_DWORD *)this + 2) & 7) != 4 )
    return -2147024809;
  result = CFTEnumAssocInfo::_EnumProgIDActions(this, Name, (unsigned int)ecx0);
LABEL_11:
  if ( !result )
  {
    if ( Name[0] )
    {
      v5 = (CFTAssocInfo *)operator new(0x644u);
      if ( v5 )
        v3 = CFTAssocInfo::CFTAssocInfo(v5);
      *a3 = v3;
      if ( v3 )
      {
        v6 = *(_DWORD *)v3;
        if ( (*((_DWORD *)this + 2) & 7) == 4 )
          return (*(int (__thiscall **)(_DWORD, struct IAssocInfo *, int, char *, int, WCHAR *))(v6 + 16))(
                   *(_DWORD *)(v6 + 16),
                   v3,
                   2,
                   (char *)this + 12,
                   4,
                   Name);
        else
          return (*(int (__thiscall **)(_DWORD, struct IAssocInfo *, unsigned int, WCHAR *))(v6 + 12))(
                   *(_DWORD *)(v6 + 12),
                   v3,
                   v7,
                   Name);
      }
      else
      {
        return -2147024882;
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
