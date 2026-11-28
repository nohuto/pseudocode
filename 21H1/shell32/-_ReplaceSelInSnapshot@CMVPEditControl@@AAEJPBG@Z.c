/*
 * XREFs of ?_ReplaceSelInSnapshot@CMVPEditControl@@AAEJPBG@Z @ 0x69B3DEBE
 * Callers:
 *     ?_InsertObject@CMVPEditControl@@AAEJPAU_reobject@@@Z @ 0x69B3C190 (-_InsertObject@CMVPEditControl@@AAEJPAU_reobject@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z @ 0x69B3DE7D (-_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z @ 0x6991C320 (-StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 */

int __userpurge CMVPEditControl::_ReplaceSelInSnapshot@<eax>(
        LPCWSTR *this@<ecx>,
        unsigned int *a2@<edi>,
        WCHAR *lpString)
{
  int result; // eax
  STRSAFE_LPWSTR *v5; // ebx
  LPCWSTR v6; // esi
  char *v7; // edi
  unsigned int *v9; // [esp-4h] [ebp-20h]
  unsigned int v10; // [esp-4h] [ebp-20h]
  unsigned int v11; // [esp+0h] [ebp-1Ch]
  unsigned int v12; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v13; // [esp+0h] [ebp-1Ch]
  int v14; // [esp+8h] [ebp-14h]
  int v15; // [esp+Ch] [ebp-10h]
  unsigned __int16 v17[2]; // [esp+14h] [ebp-8h] BYREF
  unsigned __int16 v18[2]; // [esp+18h] [ebp-4h] BYREF

  v15 = lstrlenW(lpString);
  *(_DWORD *)v18 = v15 + lstrlenW(this[96]) + 1;
  result = _AllocArray<unsigned short,CTCoAllocPolicy>(*(unsigned int *)v18, v17);
  v14 = result;
  if ( result >= 0 )
  {
    v5 = (STRSAFE_LPWSTR *)this[97];
    v6 = this[98];
    v7 = *(char **)v17;
    StringCchCopyNExW(
      *(wchar_t **)v18,
      *(char **)v17,
      v5,
      *(int *)v17,
      (unsigned __int16 *)this[96],
      (unsigned int)v5,
      v17,
      (DWORD)v18,
      0,
      a2,
      v11);
    StringCchCopyExW(*(int *)v18, *(const wchar_t **)v17, lpString, v17, v18, 0, v9, v12);
    StringCchCopyW(*(int *)v18, *(char **)v17, (unsigned __int16 *)&this[96][(_DWORD)v6], v10, v13);
    CoTaskMemFree((LPVOID)this[96]);
    this[96] = (LPCWSTR)v7;
    this[97] = (LPCWSTR)((char *)v5 + v15);
    this[98] = (LPCWSTR)((char *)v5 + v15);
    return v14;
  }
  return result;
}
