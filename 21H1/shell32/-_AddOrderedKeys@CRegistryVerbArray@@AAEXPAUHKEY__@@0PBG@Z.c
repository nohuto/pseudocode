/*
 * XREFs of ?_AddOrderedKeys@CRegistryVerbArray@@AAEXPAUHKEY__@@0PBG@Z @ 0x698FD56F
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QAEIPAUHKEY__@@PBG@Z @ 0x698FD717 (-AddKeys@CRegistryVerbArray@@QAEIPAUHKEY__@@PBG@Z.c)
 * Callees:
 *     ?_AppendItem@CRegistryVerbArray@@AAEHPAUHKEY__@@PAUREGISTRY_VERB_ITEM@@@Z @ 0x698FDA19 (-_AppendItem@CRegistryVerbArray@@AAEHPAUHKEY__@@PAUREGISTRY_VERB_ITEM@@@Z.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CRegistryVerbArray::_AddOrderedKeys(CRegistryVerbArray *this, HKEY hKey, HKEY a3, unsigned __int16 *a4)
{
  WCHAR *v5; // esi
  WCHAR v6; // ax
  int v7; // eax
  WCHAR *v8; // ebx
  size_t v9; // [esp-4h] [ebp-348h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-344h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-340h]
  _BYTE v12[8]; // [esp+10h] [ebp-334h] BYREF
  LONG cbData; // [esp+B4h] [ebp-290h] BYREF
  WCHAR Data[322]; // [esp+B8h] [ebp-28Ch] BYREF

  LODWORD(v9) = 160;
  memset(v12, 0, v9);
  cbData = 640;
  Data[0] = 0;
  RegQueryValueW(hKey, 0, Data, &cbData);
  if ( Data[0] )
  {
    *((_DWORD *)this + 3) = 2;
  }
  else if ( a4 )
  {
    StringCchCopyW(a4, (unsigned int)v10, v11);
  }
  v5 = Data;
  do
  {
    v6 = *v5;
    if ( !*v5 )
      break;
    while ( v6 == 32 || v6 == 44 )
      v6 = *++v5;
    if ( v6 )
    {
      v7 = StrCSpnW(v5, L" ,");
      v8 = &v5[v7];
      StringCchCopyNW(v5, (v7 * 2) >> 1, v10, (unsigned int)v11);
      if ( CRegistryVerbArray::_AppendItem(this, a3, (struct REGISTRY_VERB_ITEM *)v12) )
        *((_DWORD *)this + 3) = 1;
      v5 = v8;
    }
  }
  while ( v5 );
}
